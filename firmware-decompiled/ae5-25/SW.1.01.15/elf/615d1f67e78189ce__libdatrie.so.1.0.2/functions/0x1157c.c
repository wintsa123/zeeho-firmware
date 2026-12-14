// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010b74、FUN_00010bc8、strlen、FUN_00010c4c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001157c
// 地址：0x1157c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001157c(int *param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  int iVar4;
  int iVar5;

  iVar1 = FUN_00010b74(param_2,0xdffcdffc);
  if (((iVar1 == 0) || (iVar1 = FUN_00010b74(param_2,param_1[2]), iVar1 == 0)) ||
     (iVar1 = FUN_00010b74(param_2,*param_1), iVar1 == 0)) {
    return 0xffffffff;
  }
  if (0 < *param_1) {
    iVar4 = 0;
    iVar1 = iVar4;
    do {
      iVar1 = iVar1 + 1;
      iVar3 = FUN_00010b74(param_2,*(undefined4 *)(param_1[1] + iVar4));
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_00010b74(param_2,*(undefined4 *)(param_1[1] + iVar4 + 4));
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      __s = *(char **)(param_1[1] + iVar4 + 8);
      if (__s == (char *)0x0) {
        iVar3 = FUN_00010bc8(param_2,0);
joined_r0x000115e0:
        if (iVar3 == 0) {
          return 0xffffffff;
        }
      }
      else {
        sVar2 = strlen(__s);
        iVar5 = (int)(short)sVar2;
        iVar3 = FUN_00010bc8(param_2,iVar5);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        if (0 < iVar5) {
          iVar3 = FUN_00010c4c(param_2,*(undefined4 *)(param_1[1] + iVar4 + 8),iVar5);
          goto joined_r0x000115e0;
        }
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar1 < *param_1);
  }
  return 0;
}
