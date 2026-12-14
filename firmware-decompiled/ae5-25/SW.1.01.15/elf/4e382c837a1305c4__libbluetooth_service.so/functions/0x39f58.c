// 功能：实现 btSrv_connect：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv_connect、__android_log_print、pstBtAddr、BTSrv_connect、abort，使用字符串 "BlueToothImpl"，并访问全局量 DAT_0006b7c4，根据条件分支处理。
// 名称：btSrv_connect
// 地址：0x39f58
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_connect(spbt::_BTAddr*, spbt::BTProfileType) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_connect(BlueTooth *this,undefined1 *param_1,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int local_24 [2];

  uVar2 = (uint)(byte)param_1[5];
  uVar3 = (uint)(byte)param_1[4];
  uVar4 = (uint)(byte)param_1[3];
  uVar5 = (uint)(byte)param_1[2];
  uVar6 = (uint)(byte)param_1[1];
  iVar8 = param_3;
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) eProfile=%d\n",
                      "btSrv_connect",0x37f,*param_1,uVar6,uVar5,uVar4,uVar3,uVar2,param_3);
  if (param_3 < 0) {
    uVar7 = 900;
  }
  else if (param_3 < 6) {
    local_24[0] = 0;
    iVar1 = (**(code **)(*(int *)this + 0xd0))(this,param_1,param_3,local_24);
    if (iVar1 == 0) {
      if (local_24[0] - 1U < 2) {
        uVar7 = 2;
        __android_log_print(6,"BlueToothImpl",
                            "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) eProfile=%d profile is connecting or connected.So return.\n"
                            ,"btSrv_connect",0x38d,*param_1,param_1[1],param_1[2],param_1[3],
                            param_1[4],param_1[5],param_3);
      }
      else if (param_3 == 5) {
        __android_log_print(6,"BlueToothImpl",
                            "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) eProfile=%d it can\'t connect rfcomm By the api.So return.\n"
                            ,"btSrv_connect",0x397,*param_1,param_1[1],param_1[2],param_1[3],
                            param_1[4],param_1[5],5);
        uVar7 = 0;
      }
      else if (param_3 == 3) {
        uVar7 = (**(code **)(*(int *)this + 0x2a8))(this,param_1,&DAT_0006b7c4,0x10);
      }
      else {
        uVar7 = BTSrv_connect(param_1,param_3);
      }
      return uVar7;
    }
    uVar7 = 0x389;
  }
  else {
    uVar7 = 0x385;
  }
  __android_log_print(6,"BlueToothImpl",
                      "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                      "BlueTooth.cpp","btSrv_connect",uVar7,uVar6,uVar5,uVar4,uVar3,uVar2,iVar8);
                    /* WARNING: Subroutine does not return */
  abort();
}
