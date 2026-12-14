// 功能：实现 BTPhoneMgr_BTPhonebook_pullVcardList：处理相关业务逻辑；调用 spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_pullVcardList、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、AutoCheckApiTime::~AutoCheckApiTime，使用字符串 "BTPhoneMgr_BTPhonebook_pullVcardList"，根据条件分支处理，…
// 名称：BTPhoneMgr_BTPhonebook_pullVcardList
// 地址：0x34754
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_pullVcardList(spbt::_BTAddr*, char const*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTPhoneMgr_BTPhonebook_pullVcardList
          (SPBlueToothImpl *this,_BTAddr *param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  AutoCheckApiTime aAStack_4c [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_4c,"BTPhoneMgr_BTPhonebook_pullVcardList",0x85c,0,20000000);
  piVar1 = *(int **)(this + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPBlueTooth","[%s:%d] BlueTooth service is not initialized!\n",
                        "BTPhoneMgr_BTPhonebook_pullVcardList",0x85f);
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 500))(piVar1,param_1,param_2);
  }
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return uVar2;
}
