// 功能：ClientVolumeSetting：读取 MicAnalogGain。
// 名称：getMicAnalogGain
// 地址：0x2b874
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getMicAnalogGain(float*, float*) */

int __thiscall
ClientVolumeSetting::getMicAnalogGain(ClientVolumeSetting *this,float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;

  iVar1 = (**(code **)(*(int *)this + 0x60))(this,0,&local_28,&local_20);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*(int *)this + 0x58))(this,0,&local_24,&local_1c), iVar1 == 0)) {
    fVar2 = ceilf(local_28 + local_24);
    *param_1 = fVar2;
    fVar2 = ceilf(local_20 + local_1c);
    *param_2 = fVar2;
  }
  return iVar1;
}
