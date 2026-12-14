// 功能：实现 BTServiceCbk：中止执行流程或报告断言失败；调用 spbt::AutoConnectDroppedDevice::BTServiceCbk、__android_log_print、abort、BlueTooth::AddTimer、_M_realloc_insert<spbt::_BTAddr_const&>，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，并访问全局量 LAB_00046168，根据条件分支处理。
// 名称：BTServiceCbk
// 地址：0x4612c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDroppedDevice::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
spbt::AutoConnectDroppedDevice::BTServiceCbk
          (AutoConnectDroppedDevice *this,undefined4 param_1,undefined4 *param_2,int param_4,
          undefined4 param_5)

{
  BlueTooth *pBVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint in_stack_ffffffa0;
  undefined4 uVar6;
  undefined4 local_48;
  undefined2 local_44;
  undefined1 auStack_42 [2];
  void *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  void *local_34;
  int local_30;
  undefined4 local_2c;

  if (this[8] != (AutoConnectDroppedDevice)0x0) {
    if (param_4 == 0x111) {
      if (BlueToothOperationFactory::oper == (BlueTooth *)0x0) {
        uVar6 = 0x2e;
        pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
LAB_00046168:
        __android_log_print(6,"AutoConnectDroppedDevice",pcVar4,
                            "BluetoothCallBackEventHandler/AutoConnectDroppedDevice.cpp",
                            "BTServiceCbk",uVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      BlueTooth::AddTimer(BlueToothOperationFactory::oper,5,FUN_00045fc0 + 1);
      if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
        *(int *)(this + 0x14) = *(int *)(this + 0x10);
      }
      puVar3 = *(undefined4 **)(this + 0x14);
      if (puVar3 == *(undefined4 **)(this + 0x18)) {
        std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::
        _M_realloc_insert<spbt::_BTAddr_const&>
                  ((vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>> *)(this + 0x10),puVar3,
                   param_2);
      }
      else {
        *puVar3 = *param_2;
        *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_2 + 1);
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + 6;
      }
    }
    else {
      if (param_4 == 0x109) {
        if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
          uVar5 = in_stack_ffffffa0 & 0xffffff00;
          local_40 = (void *)0x0;
          uStack_3c = 0;
          local_38 = 0;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40,0,
                     param_2,(int)param_2 + 6,uVar5);
          local_48 = **(undefined4 **)(this + 0x10);
          local_44 = *(undefined2 *)(*(undefined4 **)(this + 0x10) + 1);
          local_34 = (void *)0x0;
          local_30 = 0;
          local_2c = 0;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34,0,
                     &local_48,auStack_42,uVar5 & 0xffffff00);
          if ((local_30 - (int)local_34 == 0) ||
             (iVar2 = memcmp(local_34,local_40,local_30 - (int)local_34), iVar2 == 0)) {
            stopAutoConnectDroppedDevice(this);
          }
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
          goto LAB_0004619c;
        }
        uVar6 = 0x3b;
      }
      else {
        if (param_4 == 0x10f) {
          this[0x1c] = (AutoConnectDroppedDevice)0x1;
          goto LAB_0004619c;
        }
        if (param_4 != 0x110) goto LAB_0004619c;
        this[0x1c] = (AutoConnectDroppedDevice)0x0;
        pBVar1 = BlueToothOperationFactory::oper;
        puVar3 = *(undefined4 **)(this + 0x10);
        if (*(undefined4 **)(this + 0x14) != puVar3) {
          if (BlueToothOperationFactory::oper == (BlueTooth *)0x0) {
            uVar6 = 0x5d;
            pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
            goto LAB_00046168;
          }
          local_34 = (void *)*puVar3;
          uVar5 = 0;
          local_30 = CONCAT22(local_30._2_2_,*(undefined2 *)(puVar3 + 1));
          do {
            if ((1 << (uVar5 & 0xff) & *(uint *)(this + 0xc)) != 0) {
              iVar2 = (**(code **)(*(int *)pBVar1 + 0xd0))(pBVar1,&local_34,uVar5,&local_40);
              if (iVar2 != 0) {
                uVar6 = 0x67;
                pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
                goto LAB_00046168;
              }
              if ((local_40 == (void *)0x0) || (local_40 == (void *)0x3)) {
                if (BlueToothOperationFactory::oper == (BlueTooth *)0x0) {
                  uVar6 = 0x7d;
                  pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
                  goto LAB_00046168;
                }
                BlueTooth::AddTimer(BlueToothOperationFactory::oper,5,FUN_00045fc0 + 1);
                goto LAB_0004619c;
              }
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 != 6);
          stopAutoConnectDroppedDevice(this);
          goto LAB_0004619c;
        }
        uVar6 = 0x57;
      }
      __android_log_print(3,"AutoConnectDroppedDevice",
                          "[%s:%d] dropped device address size is 0, so break\n","BTServiceCbk",
                          uVar6);
    }
  }
LAB_0004619c:
  puVar3 = *(undefined4 **)(this + 4);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,param_1,param_2,param_4,param_5);
  }
  return;
}
