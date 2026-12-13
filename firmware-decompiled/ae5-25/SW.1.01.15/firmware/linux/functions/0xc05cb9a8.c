// 功能：功能未能确认；USB 设备的处理路径（usb_psu_handle），调用 mutex_lock、mutex_unlock、msleep_interruptible。
// 名称：usb_psu_handle
// 地址：0xc05cb9a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_psu_handle(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uStack_38;

  iVar4 = param_1 * 0xc;
  iVar3 = iVar4 + -0x3f7b5ab4;
  mutex_lock(iVar3);
  if (*(char *)(param_1 + -0x3f7b5a9c) == '\0') {
    uStack_38 = 1 << (param_1 + 6U & 0xff) | 1 << (param_1 + 8U & 0xff);
    puVar5 = &DAT_c084a568 + iVar4;
    uVar2 = uStack_38 << 0x10;
    uStack_38 = uStack_38 | uVar2;
    do {
      if (_DAT_c084a0b8 == 1) break;
      mutex_unlock(iVar3);
      down(puVar5);
      mutex_lock(iVar3);
      if (*(char *)(param_1 + -0x3f7b5a9c) != '\0') {
        up(puVar5);
        break;
      }
      mutex_unlock(iVar3);
      cVar1 = DAT_c084a580;
      if (*(char *)(param_2 + 0x181) == '\0') {
        *(undefined1 *)(param_2 + 0x181) = 1;
        if (cVar1 != '\0') {
          printk(&DAT_c077401c,param_1);
        }
        _DAT_f080000c = uStack_38;
      }
      else {
        *(undefined1 *)(param_2 + 0x181) = 0;
        if (cVar1 != '\0') {
          printk(&DAT_c0774034,param_1);
        }
        _DAT_f080000c = uVar2;
      }
      up(puVar5);
      mutex_lock(iVar3);
      if (*(char *)(param_1 + -0x3f7b5a9c) != '\0') break;
      mutex_unlock(iVar3);
      msleep_interruptible(200);
      mutex_lock(iVar3);
    } while (*(char *)(param_1 + -0x3f7b5a9c) == '\0');
  }
  else {
    uStack_38 = 1 << (param_1 + 6U & 0xff) | 1 << (param_1 + 8U & 0xff);
    uStack_38 = uStack_38 | uStack_38 << 0x10;
  }
  mutex_unlock(iVar3);
  down(&DAT_c084a568 + iVar4);
  *(undefined1 *)(param_2 + 0x181) = 1;
  printk(&DAT_c077404c,param_1);
  _DAT_f080000c = uStack_38;
  up(&DAT_c084a568 + iVar4);
  return;
}
