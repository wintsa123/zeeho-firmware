// 功能：hub 中断 URB 完成回调：检查中断状态、唤醒 hub 线程，并重新提交中断 URB。
// 名称：hub_irq
// 地址：0xc05b9ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_irq(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;

  iVar6 = *(int *)(param_1 + 0x38);
  puVar7 = *(undefined4 **)(param_1 + 0x74);
  if (iVar6 != 0) {
    if (iVar6 < 1) {
      if (iVar6 == -2) {
        return;
      }
      if ((iVar6 + 0x6cU & 0xfffffffb) == 0) {
        return;
      }
    }
    iVar4 = puVar7[10];
    puVar7[10] = iVar4 + 1;
    if ((iVar4 + 1 < 10) || (puVar7[9] != 0)) goto LAB_c05b9bfa;
    puVar7[9] = iVar6;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar2 = 0;
    pbVar5 = (byte *)(puVar7[4] + -1);
    uVar3 = 0;
    do {
      pbVar5 = pbVar5 + 1;
      uVar1 = uVar3 & 0xff;
      uVar3 = uVar3 + 8;
      uVar2 = uVar2 | (uint)*pbVar5 << uVar1;
    } while (pbVar5 != (byte *)(*(int *)(param_1 + 0x58) + -1 + puVar7[4]));
  }
  puVar7[0xd] = uVar2;
  puVar7[10] = 0;
  kick_khubd(puVar7);
LAB_c05b9bfa:
  if (-1 < (int)((uint)*(byte *)(puVar7 + 0x21) << 0x1e)) {
    uVar2 = usb_submit_urb(puVar7[3],0x2080020);
    bVar8 = 0xffffffec < uVar2;
    if (uVar2 != 0xffffffed) {
      bVar8 = uVar2 != 0xffffffff;
    }
    if (bVar8 && (uVar2 != 0xffffffed && uVar2 != 0)) {
      dev_err(*puVar7,"resubmit --> %d\n",uVar2,param_4);
      return;
    }
  }
  return;
}
