// 功能：按消息标识分派接收载荷。高字节的 0x20 位必须置位，按低 28 位匹配记录，再按类别选择接收回调。
// 名称：FUN_0802a4dc
// 地址：0x802a4dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802a4dc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;

  if ((int)param_1 < 0) {
    return;
  }
  uVar1 = param_1 >> 0x18;
  if (((param_1 >> 0x18 & 0x20) != 0) && ((uVar1 & 0xf) < 6)) {
    puVar6 = (uint *)(&PTR_DAT_08053fa0)[(uVar1 & 0xf) - 1];
    uVar3 = *puVar6;
    if (uVar3 != 0xff) {
      // 接收槽偏移为 0xc、0x10、0x1c、0x20，四处 BLX 均把入口 r2、r1 依次交给回调。
      uVar5 = 0;
      puVar2 = puVar6;
      do {
        if (((uVar3 ^ param_1) & 0xfffffff) == 0) {
          if (((uVar1 & 0xd0) == 0) && (pcVar4 = (code *)puVar2[3], pcVar4 != (code *)0x0)) {
            (*pcVar4)(param_3,param_2,puVar2,pcVar4,param_4);
          }
          else if ((uVar1 & 0xc0) == 0) {
            if (((uVar1 & 0x10) != 0) && ((code *)puVar2[4] != (code *)0x0)) {
              (*(code *)puVar2[4])(param_3,param_2);
            }
          }
          else if ((uVar1 & 0xc0) == 0x40) {
            if ((uVar1 & 0x10) == 0) {
              if ((code *)puVar2[7] != (code *)0x0) {
                (*(code *)puVar2[7])(param_3,param_2);
              }
            }
            else if ((code *)puVar2[8] != (code *)0x0) {
              (*(code *)puVar2[8])(param_3,param_2);
            }
          }
        }
        uVar5 = uVar5 + 1 & 0xff;
        puVar2 = puVar6 + uVar5 * 9;
        uVar3 = puVar6[uVar5 * 9];
      } while (uVar3 != 0xff);
    }
  }
  return;
}
