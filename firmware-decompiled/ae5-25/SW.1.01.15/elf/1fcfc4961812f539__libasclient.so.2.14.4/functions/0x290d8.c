// 功能：ClientVolumeSetting：设置 MicAnalogGain。
// 名称：setMicAnalogGain
// 地址：0x290d8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::setMicAnalogGain(float, float) */

int ClientVolumeSetting::setMicAnalogGain(float param_1,float param_2)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;

  if ((param_1 < -24.0) || (46.0 < param_1)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setMicAnalogGain",0x329,
               "invalid input param lch_gain:%f\n",(double)param_1);
    return -3000;
  }
  if ((-24.0 <= param_2) && (param_2 <= 46.0)) {
    uVar2 = *(undefined4 *)(gmic_gain_table + (int)(param_1 + 24.0) * 8 + 4);
    iVar1 = (**(code **)(*in_r0 + 0x5c))();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00029172. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*in_r0 + 0x54))(uVar2);
      return iVar1;
    }
    return iVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","setMicAnalogGain",0x32e,
             "invalid input param rch_gain:%f\n",(double)param_2);
  return -3000;
}
