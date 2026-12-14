// 功能：GPIO line handle 的 ioctl：命令 0xC040B408 读取每条 GPIO 当前电平（gpiod_get_value_cansleep）存入 64 字节缓冲区并 arm_copy_to_user 返回位图；命令 0xC040B409 从用户拷入 64 字节，将每个非零值归一为 1 后调用 gpiod_set_array_value_complex 批量设置；拷贝失败返回 -EFAULT，其余命令返回 -EINVAL。
// 名称：linehandle_ioctl
// 地址：0xc0548114
// 组件：Linux
// 反编译器：Ghidra 12.2

int linehandle_ioctl(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *apuStack_160 [2];
  char acStack_158 [64];
  uint auStack_118 [64];

  iVar7 = *(int *)(param_1 + 0x78);
  if (param_2 == -0x3fbf4bf8) {
    __memzero(acStack_158,0x40);
    puVar8 = (undefined4 *)(iVar7 + 4);
    uVar6 = 0;
    pcVar3 = acStack_158;
    if (*(int *)(iVar7 + 0x108) != 0) {
      do {
        puVar8 = puVar8 + 1;
        uVar6 = uVar6 + 1;
        iVar1 = gpiod_get_value_cansleep(*puVar8);
        if (iVar1 < 0) {
          return iVar1;
        }
        *pcVar3 = (char)iVar1;
        pcVar3 = pcVar3 + 1;
      } while (uVar6 < *(uint *)(iVar7 + 0x108));
    }
    uVar6 = *(uint *)(((uint)apuStack_160 & 0xffffe000) + 8);
    if (param_3 < 0xffffffc0 && param_3 + 0x40 <= uVar6) {
      uVar6 = 0;
    }
    if ((uVar6 == 0) && (iVar7 = arm_copy_to_user(param_3,acStack_158,0x40), iVar7 == 0)) {
      return 0;
    }
  }
  else {
    if (param_2 != -0x3fbf4bf7) {
      return -0x16;
    }
    pcVar4 = *(char **)(((uint)apuStack_160 & 0xffffe000) + 8);
    pcVar2 = (char *)(param_3 + 0x40);
    pcVar3 = pcVar2;
    if (param_3 < 0xffffffc0) {
      pcVar3 = pcVar2 + (-1 - (int)pcVar4);
    }
    if (param_3 < 0xffffffc0 && pcVar2 <= pcVar4) {
      pcVar4 = (char *)0x0;
    }
    if (pcVar4 == (char *)0x0) {
      iVar1 = arm_copy_from_user(acStack_158,param_3,0x40);
      pcVar3 = acStack_158;
      pcVar2 = pcVar3 + (0x40 - iVar1);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar7 + 0x108);
        apuStack_160[0] = auStack_118;
        pcVar3 = acStack_158;
        puVar5 = apuStack_160[0];
        if (iVar1 != 0) {
          do {
            pcVar2 = pcVar3 + 1;
            *puVar5 = (uint)(*pcVar3 != '\0');
            pcVar3 = pcVar2;
            puVar5 = puVar5 + 1;
          } while (acStack_158 + iVar1 != pcVar2);
        }
        gpiod_set_array_value_complex(0,1,iVar1,iVar7 + 8);
        return 0;
      }
    }
    else {
      pcVar2 = acStack_158;
      iVar1 = 0x40;
    }
    __memzero(pcVar2,iVar1,pcVar3);
  }
  return -0xe;
}
