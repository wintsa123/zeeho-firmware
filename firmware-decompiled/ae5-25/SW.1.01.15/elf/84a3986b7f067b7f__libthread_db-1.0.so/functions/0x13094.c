// 功能：功能未能确认；可见对 ps_pdread 的调用。
// 名称：FUN_00013094
// 地址：0x13094
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013094(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_14 [2];

  if (*param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_00012d4c(*(undefined4 *)(param_1 + 8),"libpthread.so.0",param_3,local_14);
  if (iVar1 == 5) {
    uVar2 = 0xe;
  }
  else {
    if ((iVar1 == 0) &&
       (iVar1 = ps_pdread(*(undefined4 *)(param_1 + 8),local_14[0],param_2,4), iVar1 == 0)) {
      uVar3 = *param_2;
      if ((uVar3 & 0xff000000) != 0) {
        *param_2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
      }
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}
