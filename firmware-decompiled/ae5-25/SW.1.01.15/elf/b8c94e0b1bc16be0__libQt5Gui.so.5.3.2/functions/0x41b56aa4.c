// 功能：实现 bezierOnInterval：处理相关业务逻辑；调用 QBezier::bezierOnInterval、FUN_41b56e5e，根据条件分支处理，返回处理结果。
// 名称：bezierOnInterval
// 地址：0x41b56aa4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::bezierOnInterval(float, float) const */

void QBezier::bezierOnInterval(float param_1,float param_2)

{
  undefined4 *in_r0;
  undefined4 *in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40 [8];

  if ((param_1 != 0.0) || (param_2 != 1.0)) {
    local_60 = *in_r1;
    uStack_5c = in_r1[1];
    uStack_58 = in_r1[2];
    uStack_54 = in_r1[3];
    local_50 = in_r1[4];
    uStack_4c = in_r1[5];
    uStack_48 = in_r1[6];
    uStack_44 = in_r1[7];
    in_r1 = local_40;
    FUN_41b56e5e(param_1,&local_60,in_r1);
    FUN_41b56e5e((param_2 - param_1) / (1.0 - param_1),&local_60,in_r1);
  }
  uVar1 = in_r1[1];
  uVar2 = in_r1[2];
  uVar3 = in_r1[3];
  *in_r0 = *in_r1;
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar3;
  uVar1 = in_r1[5];
  uVar2 = in_r1[6];
  uVar3 = in_r1[7];
  in_r0[4] = in_r1[4];
  in_r0[5] = uVar1;
  in_r0[6] = uVar2;
  in_r0[7] = uVar3;
  return;
}
