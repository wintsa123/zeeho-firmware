// 功能：实现 ASYNC_WAIT_CTX_get_changed_fds：执行同步、等待或加解锁操作；操作全局量 LAB_00077770，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ASYNC_WAIT_CTX_get_changed_fds
// 地址：0x77738
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
ASYNC_WAIT_CTX_get_changed_fds
          (int *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;

  *param_3 = param_1[1];
  *param_5 = param_1[2];
  if (param_2 == (undefined4 *)0x0 && param_4 == (undefined4 *)0x0) {
    return 1;
  }
  iVar1 = *param_1;
joined_r0x0007774c:
  puVar2 = param_4;
  if (iVar1 == 0) {
    return 1;
  }
  do {
    param_4 = puVar2;
    if (*(int *)(iVar1 + 0x14) == 0) {
      if (*(int *)(iVar1 + 0x10) != 0) {
LAB_00077770:
        if (param_2 != (undefined4 *)0x0) break;
      }
    }
    else if ((*(int *)(iVar1 + 0x10) == 0) && (puVar2 != (undefined4 *)0x0)) {
      param_4 = puVar2 + 1;
      *puVar2 = *(undefined4 *)(iVar1 + 4);
      if ((*(int *)(iVar1 + 0x10) != 0) && (*(int *)(iVar1 + 0x14) == 0)) goto LAB_00077770;
    }
    iVar1 = *(int *)(iVar1 + 0x18);
    puVar2 = param_4;
    if (iVar1 == 0) {
      return 1;
    }
  } while( true );
  puVar2 = (undefined4 *)(iVar1 + 4);
  iVar1 = *(int *)(iVar1 + 0x18);
  *param_2 = *puVar2;
  param_2 = param_2 + 1;
  goto joined_r0x0007774c;
}
