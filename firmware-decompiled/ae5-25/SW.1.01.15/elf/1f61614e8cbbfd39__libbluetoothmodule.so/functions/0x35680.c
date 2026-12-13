// 功能：BtPhoneModule：查找 CallNumberList。
// 名称：findCallNumberList
// 地址：0x35680
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::findCallNumberList(char*) */

undefined4 __thiscall BtPhoneModule::findCallNumberList(BtPhoneModule *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  BtPhoneModule *pBStack_18;
  char *pcStack_14;

  pBStack_18 = this;
  pcStack_14 = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pBStack_18,"btphonemodule.cpp","findCallNumberList");
  if (param_1 == (char *)0x0) {
    AutoPrint::point((AutoPrint *)&pBStack_18,0x14f);
LAB_000356a2:
    uVar2 = 0;
  }
  else {
    iVar1 = memcmp(this + 0x20,param_1,0x80);
    if (iVar1 == 0) {
      iVar1 = 0x155;
    }
    else {
      iVar1 = memcmp(this + 0xa8,param_1,0x80);
      if (iVar1 != 0) goto LAB_000356a2;
      iVar1 = 0x15a;
    }
    AutoPrint::point((AutoPrint *)&pBStack_18,iVar1);
    uVar2 = 1;
  }
  AutoPrint::~AutoPrint((AutoPrint *)&pBStack_18);
  return uVar2;
}
