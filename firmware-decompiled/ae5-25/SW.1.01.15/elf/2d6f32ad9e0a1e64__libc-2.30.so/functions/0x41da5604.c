// 功能：解析 printf_format。
// 名称：parse_printf_format
// 地址：0x41da5604
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint parse_printf_format(char *param_1,uint param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint local_60;
  undefined1 auStack_5c [8];
  int local_54;
  char *local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  undefined1 auStack_2c [8];

  uVar4 = 0;
  local_60 = 0;
  pcVar2 = strchrnul(param_1,0x25);
  if (*pcVar2 == '\0') {
    return 0;
  }
  do {
    iVar3 = FUN_41db6e98(pcVar2,uVar4,auStack_5c,&local_60);
    uVar4 = uVar4 + iVar3;
    if ((local_3c != 0xffffffff) && (local_3c < param_2)) {
      *(undefined4 *)(param_3 + local_3c * 4) = 0;
    }
    if ((local_40 != 0xffffffff) && (local_40 < param_2)) {
      *(undefined4 *)(param_3 + local_40 * 4) = 0;
    }
    if ((local_38 < param_2) && (local_30 != 0)) {
      if (local_30 == 1) {
        *(undefined4 *)(param_3 + local_38 * 4) = local_34;
        goto LAB_41da563e;
      }
      (**(code **)(DAT_41e622a8 + local_54 * 4))
                (auStack_5c,param_2 - local_38,param_3 + local_38 * 4,auStack_2c);
      cVar1 = *local_44;
      pcVar2 = local_44;
    }
    else {
LAB_41da563e:
      cVar1 = *local_44;
      pcVar2 = local_44;
    }
    local_44 = pcVar2;
    if (cVar1 == '\0') {
      if (local_60 < uVar4) {
        local_60 = uVar4;
      }
      return local_60;
    }
  } while( true );
}
