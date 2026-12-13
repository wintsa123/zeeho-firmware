// 功能：功能未能确认；可见对 mmioset、pipe_lock 的调用。
// 名称：splice_from_pipe
// 地址：0xc04ad774
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
splice_from_pipe(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  mmioset(auStack_3c,0,0x24);
  uStack_30 = *param_3;
  uStack_2c = param_3[1];
  uStack_38 = param_5;
  uStack_40 = param_4;
  uStack_34 = param_2;
  pipe_lock(param_1);
  uVar1 = __splice_from_pipe(param_1,&uStack_40,param_6);
  pipe_unlock(param_1);
  return uVar1;
}
