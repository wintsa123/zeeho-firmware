// 功能：读取 USB 字符串描述符并转换为 UTF-8：缓存设备语言 ID，用 usb_string_sub 读取后经 utf16s_to_utf8s 转换并以 NUL 结尾，返回长度。
// 名称：usb_string
// 地址：0xc05c25b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_string(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;

  if (*(int *)(param_1 + 0x18) == 8) {
    return -0x71;
  }
  if ((param_4 == 0 || param_3 == 0) ||
     (*(bool *)param_3 = param_4 == 0 || param_3 == 0, 0xfe < param_2 - 1U)) {
    return -0x16;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424b4,0x2400000);
  if (iVar1 == 0) {
    return -0xc;
  }
  bVar4 = *(byte *)(param_1 + 0x250) & 4;
  if ((*(byte *)(param_1 + 0x250) & 4) == 0) {
    if (*(int *)(param_1 + 0x254) < 0) {
      iVar3 = -0x20;
      goto LAB_c05c2664;
    }
    uVar2 = usb_string_sub(param_1,bVar4,bVar4,iVar1);
    bVar5 = 0xffffffc2 < uVar2;
    if (uVar2 != 0xffffffc3) {
      bVar5 = 1 < uVar2 - 1;
    }
    if (!bVar5 || (uVar2 == 0xffffffc3 || uVar2 - 1 == 2)) {
      *(undefined4 *)(param_1 + 0x254) = 0x409;
      *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 4;
      dev_err(param_1 + 0x70,"language id specifier not provided by device, defaulting to English\n"
             );
      goto LAB_c05c2696;
    }
    if ((int)uVar2 < 0) {
      dev_err(param_1 + 0x70,"string descriptor 0 read error: %d\n",uVar2);
      iVar3 = -0x20;
      *(undefined4 *)(param_1 + 0x254) = 0xffffffff;
      goto LAB_c05c2664;
    }
    uVar2 = (uint)*(ushort *)(iVar1 + 2);
    *(uint *)(param_1 + 0x254) = uVar2;
    *(byte *)(param_1 + 0x250) = *(byte *)(param_1 + 0x250) | 4;
  }
  else {
LAB_c05c2696:
    uVar2 = *(uint *)(param_1 + 0x254);
  }
  iVar3 = usb_string_sub(param_1,uVar2,param_2,iVar1);
  if (-1 < iVar3) {
    iVar3 = utf16s_to_utf8s(iVar1 + 2,(iVar3 + -2) / 2,1,param_3,param_4 + -1);
    *(undefined1 *)(param_3 + iVar3) = 0;
  }
LAB_c05c2664:
  kfree(iVar1);
  return iVar3;
}
