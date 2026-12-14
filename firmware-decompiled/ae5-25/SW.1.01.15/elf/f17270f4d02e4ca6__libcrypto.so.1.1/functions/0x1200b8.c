// 功能：实现 OPENSSL_DIR_read：查询、读取或获取所需数据；调用 __errno_location、calloc、opendir、free、readdir，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OPENSSL_DIR_read
// 地址：0x1200b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_DIR_read(int *param_1,char *param_2)

{
  int *piVar1;
  dirent *pdVar2;
  undefined4 *puVar3;
  undefined4 *__ptr;
  DIR *pDVar4;
  int iVar5;

  if (param_1 == (int *)0x0 || param_2 == (char *)0x0) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return 0;
  }
  piVar1 = __errno_location();
  puVar3 = (undefined4 *)*param_1;
  *piVar1 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = calloc(0x1008,1);
    *param_1 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      *piVar1 = 0xc;
      return 0;
    }
    pDVar4 = opendir(param_2);
    __ptr = (undefined4 *)*param_1;
    *puVar3 = pDVar4;
    pDVar4 = (DIR *)*__ptr;
    if (pDVar4 == (DIR *)0x0) {
      iVar5 = *piVar1;
      free(__ptr);
      *param_1 = 0;
      *piVar1 = iVar5;
      return 0;
    }
  }
  else {
    pDVar4 = (DIR *)*puVar3;
  }
  pdVar2 = readdir(pDVar4);
  iVar5 = 0;
  if (pdVar2 != (dirent *)0x0) {
    strncpy((char *)(*param_1 + 4),pdVar2->d_name,0x1000);
    iVar5 = *param_1 + 4;
    *(undefined1 *)(*param_1 + 0x1004) = 0;
  }
  return iVar5;
}
