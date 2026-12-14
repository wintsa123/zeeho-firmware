// 功能：实现 getSubRange：查询、读取或获取所需数据；调用 QBezier::getSubRange、FUN_41b55a10、FUN_41b56e5e，根据条件分支处理，返回处理结果。
// 名称：getSubRange
// 地址：0x41b55ade
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::getSubRange(float, float) const */

void QBezier::getSubRange(float param_1,float param_2)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = FUN_41b55a10(param_2 - 1.0);
  if (iVar1 == 0) {
    local_38 = *in_r1;
    uStack_34 = in_r1[1];
    uStack_30 = in_r1[2];
    uStack_2c = in_r1[3];
    local_28 = in_r1[4];
    uStack_24 = in_r1[5];
    uStack_20 = in_r1[6];
    uStack_1c = in_r1[7];
    FUN_41b56e5e(extraout_s1,&local_38);
  }
  else {
    uVar2 = in_r1[1];
    uVar3 = in_r1[2];
    uVar4 = in_r1[3];
    *in_r0 = *in_r1;
    in_r0[1] = uVar2;
    in_r0[2] = uVar3;
    in_r0[3] = uVar4;
    uVar2 = in_r1[5];
    uVar3 = in_r1[6];
    uVar4 = in_r1[7];
    in_r0[4] = in_r1[4];
    in_r0[5] = uVar2;
    in_r0[6] = uVar3;
    in_r0[7] = uVar4;
  }
  iVar1 = FUN_41b55a10(param_1);
  if (iVar1 == 0) {
    FUN_41b56e5e(param_1 / param_2);
  }
  return;
}
