// 功能：实现 _nss_files_parse_etherent：解析输入并执行相应处理流程；调用 strpbrk、strtoul、__ctype_b_loc，使用字符串 "# "，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_parse_etherent
// 地址：0x13e50
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_parse_etherent(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  char *pcVar2;
  ulong uVar3;
  ushort **ppuVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *local_1c;

  pcVar2 = strpbrk((char *)param_1,"#\n");
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  iVar6 = 0;
  puVar7 = param_2 + 1;
  do {
    uVar3 = strtoul((char *)param_1,(char **)&local_1c,0x10);
    if (local_1c == param_1) {
      return 0;
    }
    if (*local_1c == 0x3a) {
      param_1 = local_1c + 1;
    }
    else {
      param_1 = local_1c;
      if (*local_1c != 0) {
        return 0;
      }
    }
    iVar6 = iVar6 + 1;
    if (0xff < uVar3) {
      return 0;
    }
    *(char *)puVar7 = (char)uVar3;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  } while (iVar6 != 5);
  uVar3 = strtoul((char *)param_1,(char **)&local_1c,0x10);
  if (local_1c != param_1) {
    ppuVar4 = __ctype_b_loc();
    puVar5 = *ppuVar4;
    if ((int)((uint)puVar5[*local_1c] << 0x12) < 0) {
      do {
        local_1c = local_1c + 1;
      } while ((int)((uint)puVar5[*local_1c] << 0x12) < 0);
    }
    else if (*local_1c != 0) {
      return 0;
    }
    if (uVar3 < 0x100) {
      *(char *)((int)param_2 + 9) = (char)uVar3;
      *param_2 = local_1c;
      bVar1 = *local_1c;
      while( true ) {
        if (bVar1 == 0) {
          return 1;
        }
        if ((int)((uint)puVar5[bVar1] << 0x12) < 0) break;
        local_1c = local_1c + 1;
        bVar1 = *local_1c;
      }
      *local_1c = 0;
      do {
        local_1c = local_1c + 1;
      } while ((int)((uint)(*ppuVar4)[*local_1c] << 0x12) < 0);
      return 1;
    }
  }
  return 0;
}
