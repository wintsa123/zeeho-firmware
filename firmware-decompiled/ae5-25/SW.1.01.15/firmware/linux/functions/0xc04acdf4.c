// 功能：功能未能确认；可见对 rw_verify_area、splice_direct_to_actor 的调用。
// 名称：do_splice_direct
// 地址：0xc04acdf4
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_splice_direct(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_38 = *param_2;
  uStack_34 = param_2[1];
  uStack_48 = param_5;
  uStack_44 = param_5;
  uStack_40 = param_6;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (-1 < *(int *)(param_3 + 0x20) << 0x1e) {
    return -9;
  }
  if (*(int *)(param_3 + 0x1c) << 0x15 < 0) {
    iVar1 = -0x16;
  }
  else {
    iStack_3c = param_3;
    uStack_30 = param_4;
    iVar1 = rw_verify_area(1,param_3,param_4,param_5);
    if ((-1 < iVar1) && (iVar1 = splice_direct_to_actor(param_1,&uStack_48,0xc04ac7c5), 0 < iVar1))
    {
      *param_2 = uStack_38;
      param_2[1] = uStack_34;
    }
  }
  return iVar1;
}
