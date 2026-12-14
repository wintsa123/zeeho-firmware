// 功能：校验字节串是否为合法 UTF-8：按首字节长度检查续字节并约束 E0/ED/F0/F4 的特殊范围。
// 名称：FUN_000a5494
// 地址：0xa5494
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5494(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint local_c;

  local_c = 0;
  uVar4 = local_c;
  while( true ) {
    do {
      local_c = uVar4;
      if (param_2 <= local_c) {
        return 1;
      }
      uVar4 = local_c + 1;
      bVar1 = *(byte *)(local_c + param_1);
    } while (-1 < (char)bVar1);
    if (bVar1 < 0xc2) break;
    if (((bVar1 < 0xe0) && (local_c + 2 <= param_2)) &&
       (iVar3 = FUN_000a546a(*(undefined1 *)(uVar4 + param_1)), iVar3 != 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      uVar4 = local_c + 2;
    }
    else {
      if (((((bVar1 < 0xe0) || (0xef < bVar1)) ||
           ((param_2 < local_c + 3 ||
            ((iVar3 = FUN_000a546a(*(undefined1 *)(uVar4 + param_1)), iVar3 == 0 ||
             (iVar3 = FUN_000a546a(*(undefined1 *)(local_c + 2 + param_1)), iVar3 == 0)))))) ||
          ((bVar1 == 0xe0 && (*(byte *)(uVar4 + param_1) < 0xa0)))) ||
         ((bVar1 == 0xed && (0x9f < *(byte *)(uVar4 + param_1))))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        uVar4 = local_c + 3;
      }
      else {
        if ((((((bVar1 < 0xf0) || (0xf4 < bVar1)) || (param_2 < local_c + 4)) ||
             ((iVar3 = FUN_000a546a(*(undefined1 *)(uVar4 + param_1)), iVar3 == 0 ||
              (iVar3 = FUN_000a546a(*(undefined1 *)(local_c + 2 + param_1)), iVar3 == 0)))) ||
            ((iVar3 = FUN_000a546a(*(undefined1 *)(local_c + 3 + param_1)), iVar3 == 0 ||
             ((bVar1 == 0xf0 && (*(byte *)(uVar4 + param_1) < 0x90)))))) ||
           ((bVar1 == 0xf4 && (0x8f < *(byte *)(uVar4 + param_1))))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (!bVar2) {
          return 0;
        }
        uVar4 = local_c + 4;
      }
    }
  }
  return 0;
}
