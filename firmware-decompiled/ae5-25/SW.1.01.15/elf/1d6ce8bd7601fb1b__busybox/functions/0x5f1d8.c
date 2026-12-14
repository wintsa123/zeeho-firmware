// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000804c4、FUN_00088644、FUN_0008a2ac、FUN_0009ea74、FUN_0009c6cc，使用字符串 "%*d: %64[0-9A-Fa-f]:%x %*x:%*x %*x %*x:%*x %*…"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0005f1d8
// 地址：0x5f1d8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0005f1d8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  int local_1e0;
  int iStack_1dc;
  uint auStack_1d4 [17];
  undefined8 local_190;
  int local_130;
  int iStack_12c;
  undefined1 auStack_128 [260];

  iVar2 = FUN_000804c4();
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    if (DAT_000d9228 == 0) {
      local_190 = 0;
      iVar3 = FUN_00088644(2);
      if (-1 < iVar3) {
        FUN_0008a2ac(iVar3,&local_190);
        FUN_0009ea74(iVar3);
      }
      pcVar6 = "%*d: %64[0-9A-Fa-f]:%x %*x:%*x %*x %*x:%*x %*x:%*x %*x %*d %*d %llu";
      puVar5 = &local_1ec;
      puVar4 = auStack_1d4;
    }
    else {
      pcVar6 = "%*s %*s %*s %x:%x %llu";
      puVar5 = &local_1e8;
      puVar4 = &local_1e4;
    }
LAB_0005f224:
    do {
      do {
        do {
          iVar3 = FUN_0009c6cc(auStack_128,0xff,iVar2);
          if (iVar3 == 0) {
            iVar3 = 0;
            goto LAB_0005f30a;
          }
          iVar3 = FUN_0009d07a(auStack_128,pcVar6,puVar4,puVar5,&local_1e0);
        } while (iVar3 != 3);
        local_130 = local_1e0;
        iStack_12c = iStack_1dc;
        if (DAT_000d9228 == 0) {
          iVar3 = FUN_0008b934(auStack_1d4);
          if (iVar3 == 8) {
            uVar1 = DAT_000d9a98 & 8;
LAB_0005f26a:
            if (uVar1 != 0) goto LAB_0005f224;
          }
          else if (8 < iVar3) {
            uVar1 = DAT_000d9a98 & 0x10;
            goto LAB_0005f26a;
          }
          if (local_1ec == param_2) {
            FUN_0005f148(&local_190);
          }
          goto LAB_0005f224;
        }
      } while (((local_1e4 == 0) || (local_1e8 == 0)) || (local_1e0 == 0 && iStack_1dc == 0));
      local_190 = CONCAT44(local_1e4 & 0xfffff000 | local_1e8 >> 0x14,
                           (local_1e4 & 0xfff) << 8 | local_1e8 & 0xff |
                           (local_1e8 & 0xfff00) << 0xc);
      iVar3 = FUN_0005ed1c(&local_190);
    } while (iVar3 == 0);
LAB_0005f30a:
    FUN_0009c61e(iVar2);
  }
  return iVar3;
}
