// 功能：将模块参数（idVendor、idProduct、bcdDevice、字符串等）覆盖写入复合设备与设备描述符，缺省时用 snprintf 拼出 Linux 4.9.217 with … 默认字符串并 kmalloc 分配。
// 名称：usb_composite_overwrite_options
// 地址：0xc05cf398
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_composite_overwrite_options(int *param_1,short *param_2)

{
  int iVar1;
  char *param0;
  undefined1 *puVar2;
  int iVar3;

  puVar2 = *(undefined1 **)(**(int **)(param_1[0x12] + 8) + 4);
  if (*param_2 != 0) {
    *(short *)((int)param_1 + 0x2d) = *param_2;
  }
  if (param_2[1] != 0) {
    *(short *)((int)param_1 + 0x2f) = param_2[1];
  }
  if (param_2[2] != 0) {
    *(short *)((int)param_1 + 0x31) = param_2[2];
  }
  if (*(int *)(param_2 + 4) != 0) {
    *(undefined1 *)((int)param_1 + 0x35) = puVar2[0x10];
    *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(param_2 + 4);
  }
  if (*(int *)(param_2 + 6) == 0) {
    if (**(char **)(puVar2 + 4) == '\0') {
      iVar3 = *param_1;
      *(undefined1 *)((int)param_1 + 0x33) = *puVar2;
      iVar1 = snprintf((char *)0x0,0,"%s %s with %s","Linux","4.9.217",*(char **)(iVar3 + 0x30));
      param0 = (char *)__kmalloc(iVar1 + 1U,0x24000c0);
      if (param0 != (char *)0x0) {
        snprintf(param0,iVar1 + 1U,"%s %s with %s","Linux","4.9.217",*(char **)(iVar3 + 0x30));
      }
      param_1[0x14] = (int)param0;
      *(char **)(puVar2 + 4) = param0;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x33) = *puVar2;
    *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_2 + 6);
  }
  if (*(int *)(param_2 + 8) != 0) {
    *(undefined1 *)(param_1 + 0xd) = puVar2[8];
    *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(param_2 + 8);
  }
  return;
}
