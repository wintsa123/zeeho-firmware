// 功能：实现 BleStartAdv：初始化、分配或创建对象并建立所需关联；调用 spbt::SPBlueToothImpl::BleStartAdv、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BleStartAdv"，根据条件分支处理，返回处理结果。
// 名称：BleStartAdv
// 地址：0x368bc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BleStartAdv(char*, int) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BleStartAdv(SPBlueToothImpl *this,char *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"BleStartAdv",0xc4e,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BleStartAdv",0xc51);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x30c))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
