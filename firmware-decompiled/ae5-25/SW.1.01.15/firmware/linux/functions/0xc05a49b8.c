// 功能：识别特定光驱厂商型号：将设备型号与 CD-ROM DRIVE:25/36/83/84、TOSHIBA 等字符串比较，设置相应的厂商标识或特殊处理标志。
// 名称：sr_vendor_init
// 地址：0xc05a49b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_vendor_init(int param_1)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  char *__s1_00;

  iVar1 = *(int *)(param_1 + 8);
  __s1 = *(char **)(iVar1 + 0x7c);
  __s1_00 = *(char **)(iVar1 + 0x80);
  *(undefined4 *)(param_1 + 0xc) = 1;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1c)) {
    uVar2 = (uint)*(byte *)(iVar1 + 100);
    if (uVar2 == 4) {
LAB_c05a4a3e:
      *(uint *)(param_1 + 0xc) = uVar2;
      return;
    }
    if (((*__s1 == 'N') && (__s1[1] == 'E')) && (__s1[2] == 'C')) {
      *(undefined4 *)(param_1 + 0xc) = 2;
      iVar1 = strncmp(__s1_00,"CD-ROM DRIVE:25",0xf);
      if (((iVar1 == 0) || (iVar1 = strncmp(__s1_00,"CD-ROM DRIVE:36",0xf), iVar1 == 0)) ||
         ((iVar1 = strncmp(__s1_00,"CD-ROM DRIVE:83",0xf), iVar1 == 0 ||
          (iVar1 = strncmp(__s1_00,"CD-ROM DRIVE:84 ",0x10), iVar1 == 0)))) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x20;
      }
    }
    else {
      iVar1 = strncmp(__s1,"TOSHIBA",7);
      if (iVar1 == 0) {
        uVar2 = 3;
        goto LAB_c05a4a3e;
      }
    }
  }
  return;
}
