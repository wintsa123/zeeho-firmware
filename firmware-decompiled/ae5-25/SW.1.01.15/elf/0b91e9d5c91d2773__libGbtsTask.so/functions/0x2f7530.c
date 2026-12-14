// 功能：实现 sbc_encoder_init：初始化、分配或创建对象并建立所需关联；调用 sbc_calculate_frame_length、__aeabi_idiv、memset、__stack_chk_fail，操作全局量 LAB_002f7550、LAB_002f7644，按多分支选择处理路径，读写参数对象字段。
// 名称：sbc_encoder_init
// 地址：0x2f7530
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_init(int param_1)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  ushort local_16;
  int local_14;

  local_14 = __stack_chk_guard;
  if (3 < *(byte *)(param_1 + 0x770)) {
    uVar4 = 0x110a;
    goto LAB_002f7550;
  }
  if ((*(byte *)(param_1 + 0x776) - 2 & 0xff) < 0xf9) {
    uVar6 = (uint)*(byte *)(param_1 + 0x775);
    if (*(byte *)(param_1 + 0x772) < 2) {
      uVar1 = uVar6 * 0x10;
    }
    else {
      uVar1 = uVar6 * 0x20;
    }
    if (*(byte *)(param_1 + 0x776) <= uVar1) {
      if (1 < *(byte *)(param_1 + 0x774)) {
        uVar4 = 0x110d;
        goto LAB_002f7550;
      }
      if (3 < *(byte *)(param_1 + 0x772)) {
        uVar4 = 0x110b;
        goto LAB_002f7550;
      }
      if ((uVar6 - 4 & 0xfb) != 0) {
        uVar4 = 0x110c;
        goto LAB_002f7550;
      }
      bVar2 = *(byte *)(param_1 + 0x771);
      bVar5 = bVar2 & 0xf7;
      bVar8 = 3 < bVar5;
      if (bVar5 != 4) {
        bVar8 = bVar2 != 0xf;
      }
      if ((bVar8 && (bVar5 != 4 && bVar2 != 0x10)) && (bVar2 != 8)) {
        uVar4 = 0x110e;
        goto LAB_002f7550;
      }
      sbc_calculate_frame_length(param_1 + 0x770,&local_16);
      switch(*(undefined1 *)(param_1 + 0x770)) {
      case 0:
        iVar7 = 16000;
        break;
      case 1:
        iVar7 = 32000;
        break;
      case 2:
        iVar7 = 0xac44;
        break;
      case 3:
        iVar7 = 48000;
        break;
      default:
        uVar4 = 0x1106;
        goto LAB_002f7550;
      }
      uVar3 = __aeabi_idiv(iVar7 * (uint)local_16 * 8,
                           (uint)*(byte *)(param_1 + 0x771) *
                           (uint)*(byte *)(param_1 + 0x775) * 1000);
      if (*(char *)(param_1 + 0x773) == '\x01') {
        if (uVar3 < 0x141) goto LAB_002f7644;
      }
      else if ((uVar3 < 0x201) || (*(char *)(param_1 + 0x773) != '\x02')) {
LAB_002f7644:
        memset((void *)(param_1 + 0x408),0,0x340);
        memset((void *)(param_1 + 0x750),0,0x10);
        uVar4 = 1;
        goto LAB_002f7550;
      }
      uVar4 = 0x1104;
      goto LAB_002f7550;
    }
  }
  uVar4 = 0x1103;
LAB_002f7550:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
