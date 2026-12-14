// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e9e4、FUN_00098c02、FUN_0008f540、FUN_000804c4、FUN_0009ce5c，使用字符串 "%A, %d %B %Y"，并访问全局量 LAB_000af51c_1，按多分支选择处理路径。
// 名称：FUN_0001def8
// 地址：0x1def8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001def8(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_2a0 [4];
  undefined1 local_29c;
  undefined1 local_29b;
  undefined1 local_29a;
  undefined1 auStack_198 [65];
  undefined1 auStack_157 [65];
  undefined1 auStack_116 [65];
  undefined1 auStack_d5 [65];
  undefined1 auStack_94 [65];
  undefined1 auStack_53 [71];

  FUN_0009e9e4(auStack_2a0);
  FUN_00098c02(auStack_198);
  FUN_0008f540(&LAB_000af51c_1);
  iVar1 = FUN_000804c4(param_1);
  if (iVar1 != 0) {
    while (iVar2 = FUN_0009ce5c(iVar1), iVar2 != -1) {
      local_29c = (undefined1)iVar2;
      local_29b = 0;
      if (iVar2 == 10) {
        local_29a = 0;
        local_29b = 0xd;
        goto LAB_0001df52;
      }
      if ((iVar2 != 0x5c) && (iVar2 != 0x25)) goto LAB_0001df52;
      iVar2 = FUN_0009ce5c(iVar1);
      if (0x76 < iVar2) {
switchD_0001df8a_caseD_65:
        local_29c = (undefined1)iVar2;
        goto LAB_0001df52;
      }
      if (iVar2 < 100) {
        if (iVar2 == 0x53) goto switchD_0001df8a_caseD_73;
        if ((iVar2 < 0x54) && ((iVar2 == 0x44 || (iVar2 == 0x4f)))) goto switchD_0001df8a_caseD_6f;
        goto switchD_0001df8a_caseD_65;
      }
      switch(iVar2) {
      case 100:
        uVar4 = FUN_0008cd78(auStack_2a0);
        FUN_0009e9d0(&local_29c,0x101,"%A, %d %B %Y",uVar4);
        goto LAB_0001df52;
      default:
        goto switchD_0001df8a_caseD_65;
      case 0x68:
      case 0x6e:
        puVar3 = auStack_157;
        break;
      case 0x6c:
        puVar3 = param_2;
        break;
      case 0x6d:
        puVar3 = auStack_94;
        break;
      case 0x6f:
switchD_0001df8a_caseD_6f:
        puVar3 = auStack_53;
        break;
      case 0x72:
        puVar3 = auStack_116;
        break;
      case 0x73:
switchD_0001df8a_caseD_73:
        puVar3 = auStack_198;
        break;
      case 0x74:
        FUN_00096fec(&local_29c,0x101,auStack_2a0,"%H:%M:%S");
LAB_0001df52:
        puVar3 = &local_29c;
        break;
      case 0x76:
        puVar3 = auStack_d5;
      }
      FUN_0009ca14(puVar3,&DAT_000d9120);
    }
    FUN_0009c61e(iVar1);
    FUN_00097222();
  }
  return;
}
