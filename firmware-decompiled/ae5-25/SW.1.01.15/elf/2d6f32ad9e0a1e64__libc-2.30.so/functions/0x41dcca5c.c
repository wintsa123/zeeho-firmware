// 功能：实现 envz_add：设置、写入或发送数据；调用 envz_remove、argz_add、strlen、realloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：envz_add
// 地址：0x41dcca5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 envz_add(undefined4 *param_1,size_t *param_2,char *param_3,char *param_4)

{
  size_t __n;
  size_t __n_00;
  void *pvVar1;
  undefined4 uVar2;
  size_t __size;
  size_t sVar3;
  int iVar4;

  envz_remove();
  if (param_4 == (char *)0x0) {
    uVar2 = argz_add(param_1,param_2,param_3);
    return uVar2;
  }
  __n = strlen(param_3);
  __n_00 = strlen(param_4);
  sVar3 = *param_2;
  iVar4 = __n + sVar3;
  __size = iVar4 + __n_00 + 2;
  pvVar1 = realloc((void *)*param_1,__size);
  if (pvVar1 == (void *)0x0) {
    uVar2 = 0xc;
  }
  else {
    memcpy((void *)((int)pvVar1 + sVar3),param_3,__n);
    *(undefined1 *)((int)pvVar1 + iVar4) = 0x3d;
    memcpy((void *)(iVar4 + 1 + (int)pvVar1),param_4,__n_00);
    uVar2 = 0;
    *(undefined1 *)((int)pvVar1 + iVar4 + __n_00 + 1) = 0;
    *param_1 = pvVar1;
    *param_2 = __size;
  }
  return uVar2;
}
