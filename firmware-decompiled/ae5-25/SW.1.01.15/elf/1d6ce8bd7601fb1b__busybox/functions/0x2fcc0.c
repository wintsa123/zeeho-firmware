// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00097514、FUN_0008b934、FUN_00097610、FUN_0008b864，使用字符串 "^tLc:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002fcc0
// 地址：0x2fcc0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002fcc0(undefined4 param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *local_9c;
  char *local_94;
  undefined1 auStack_90 [16];
  uint local_80;

  local_94 = (char *)0x0;
  uVar11 = 1;
  FUN_000911d4(param_2,"^tLc:",&local_94);
  local_9c = (int *)(param_2 + DAT_000d91f4 * 4);
  do {
    pcVar8 = local_94;
    iVar10 = *local_9c;
    if (iVar10 == 0) {
      return uVar11 ^ 1;
    }
    pcVar2 = FUN_0009c2be;
    if ((DAT_000d9a98 & 2) != 0) {
      pcVar2 = FUN_0009c2f6;
    }
    iVar3 = (*(pcVar2 + 1))(iVar10,auStack_90);
    if (iVar3 == 0) {
      if (pcVar8 == (char *)0x0) {
        if ((int)(DAT_000d9a98 << 0x1f) < 0) {
          pcVar8 = "%n %s %b %f %u %g %D %i %h %t %T %X %Y %Z %o";
        }
        else {
          pcVar8 =
          "  File: %N\n  Size: %-10s\tBlocks: %-10b IO Block: %-6o %F\nDevice: %Dh/%dd\tInode: %-10i  Links: %-5h Device type: %t,%T\nAccess: (%04a/%10.10A)  Uid: (%5u/%8U)   Gid: (%5g/%8G)\nAccess: %x\nModify: %y\nChange: %z\n"
          ;
          if ((local_80 & 0xb000) != 0x2000) {
            pcVar8 =
            "  File: %N\n  Size: %-10s\tBlocks: %-10b IO Block: %-6o %F\nDevice: %Dh/%dd\tInode: %-10i  Links: %h\nAccess: (%04a/%10.10A)  Uid: (%5u/%8U)   Gid: (%5g/%8G)\nAccess: %x\nModify: %y\nChange: %z\n"
            ;
          }
        }
      }
      puVar4 = (undefined1 *)FUN_00097514(pcVar8);
      iVar3 = FUN_0008b934();
      iVar3 = FUN_00097610(iVar3 + 3);
      puVar9 = puVar4;
      while (puVar9 != (undefined1 *)0x0) {
        puVar5 = (undefined1 *)FUN_0008b864(puVar9,0x25);
        if (puVar5 == (undefined1 *)0x0) {
          FUN_0008f540(puVar9);
          break;
        }
        iVar6 = FUN_0008bb28(puVar5 + 1,"#-+.I 0123456789");
        iVar12 = iVar6 + 1;
        FUN_0009d99a(iVar3,puVar5,iVar12);
        *(undefined1 *)(iVar3 + iVar12) = 0;
        *puVar5 = 0;
        FUN_0009ca14(puVar9,&DAT_000d9120);
        cVar1 = puVar5[iVar12];
        puVar9 = puVar5 + iVar6 + 2;
        if (cVar1 == '\0') {
          puVar9 = (undefined1 *)0x0;
LAB_0002fdb8:
          thunk_FUN_0008f50c(0x25);
        }
        else {
          if (cVar1 == '%') goto LAB_0002fdb8;
          FUN_0002fa40(iVar3,cVar1,iVar10,auStack_90);
        }
      }
      FUN_0008603c(puVar4);
      FUN_0008603c(iVar3);
      uVar7 = 1;
    }
    else {
      FUN_000977ac("can\'t stat \'%s\'",iVar10);
      uVar7 = 0;
    }
    uVar11 = uVar11 & uVar7;
    local_9c = local_9c + 1;
  } while( true );
}
