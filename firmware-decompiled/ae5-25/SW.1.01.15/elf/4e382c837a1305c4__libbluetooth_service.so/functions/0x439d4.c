// 功能：AutoConnectDevice：设置 AutoConnectFirstBonded。
// 名称：setAutoConnectFirstBonded
// 地址：0x439d4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::setAutoConnectFirstBonded() */

void __thiscall spbt::AutoConnectDevice::setAutoConnectFirstBonded(AutoConnectDevice *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int local_5c;
  undefined4 local_58;
  undefined2 uStack_54;

  piVar1 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar11 = 0x219;
    pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    if (*(int *)(this + 0x38) != *(int *)(this + 0x3c)) {
      *(int *)(this + 0x3c) = *(int *)(this + 0x38);
    }
    local_5c = 0;
    iVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1,&local_5c);
    puVar7 = DAT_0006ba84;
    if (iVar2 == 0) {
      if (local_5c == 0) {
        return;
      }
      iVar2 = *(int *)(this + 0x24);
      uVar10 = *(uint *)(this + 0x28);
      if (DAT_0006ba84 == (undefined4 *)0x0) {
        uVar11 = 0x229;
        pcVar4 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,1,&local_58);
        if (iVar3 == 0) {
          uVar5 = uVar10 & ~((int)uVar10 >> 0x1f);
          for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
            if ((*(int *)(this + 0xc) << 0x1d < 0) && (this[0x1c] == (AutoConnectDevice)0x1)) {
              puVar6 = puVar7;
              for (iVar8 = 0; iVar8 < (int)uVar10; iVar8 = iVar8 + 1) {
                puVar6[2] = 2;
                *puVar6 = local_58;
                *(undefined2 *)(puVar6 + 1) = uStack_54;
                puVar6 = puVar6 + 3;
              }
              puVar7 = puVar7 + uVar5 * 3;
            }
            uVar9 = 0;
            do {
              if (((1 << (uVar9 & 0xff) & *(uint *)(this + 0xc)) != 0) &&
                 ((uVar9 != 2 || (this[0x1c] != (AutoConnectDevice)0x1)))) {
                puVar6 = puVar7;
                for (iVar8 = 0; iVar8 < (int)uVar10; iVar8 = iVar8 + 1) {
                  puVar6[2] = uVar9;
                  *puVar6 = local_58;
                  *(undefined2 *)(puVar6 + 1) = uStack_54;
                  puVar6 = puVar6 + 3;
                }
                puVar7 = puVar7 + uVar5 * 3;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 != 6);
          }
          if ((uint)(((int)puVar7 - (int)DAT_0006ba84 >> 2) * -0x55555555) <= DAT_0006ba80) {
            return;
          }
          uVar11 = 0x252;
          pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
        }
        else {
          uVar11 = 0x22f;
          pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
        }
      }
    }
    else {
      uVar11 = 0x21e;
      pcVar4 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    }
  }
  __android_log_print(6,"AutoConnectDevice",pcVar4,
                      "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                      "setAutoConnectFirstBonded",uVar11);
                    /* WARNING: Subroutine does not return */
  abort();
}
