// 功能：功能未能确认；可见对 sincosf 的调用。
// 名称：perspective
// 地址：0x41bb77a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::perspective(float, float, float, float) */

void QMatrix4x4::perspective(float param_1,float param_2,float param_3,float param_4)

{
  float local_70;
  float local_6c [2];
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if ((param_3 != param_4) && (param_2 != 0.0)) {
    sincosf((param_1 * 0.5 * 3.1415927) / 180.0,local_6c,&local_70);
    if (local_6c[0] != 0.0) {
      local_50 = local_70 / local_6c[0];
      local_54 = 0;
      local_38 = 0xbf800000;
      local_44 = 0;
      local_34 = 0;
      local_60 = 0;
      local_40 = 0;
      local_30 = 0;
      local_5c = 0;
      local_4c = 0;
      local_58 = 0;
      local_48 = 0;
      local_28 = 0;
      local_24 = 0x1f;
      local_64 = local_50 / param_2;
      local_3c = -(param_3 + param_4) / (param_4 - param_3);
      local_2c = -(param_4 * (param_3 + param_3)) / (param_4 - param_3);
      FUN_41bb8a8e();
    }
  }
  return;
}
