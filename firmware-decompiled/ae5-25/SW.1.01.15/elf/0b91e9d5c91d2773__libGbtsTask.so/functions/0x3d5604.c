// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003d5604
// 地址：0x3d5604
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003d5604(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  uVar1 = FUN_0033baf8(param_2 + 0x40,*(undefined1 *)(param_2 + 0x46),&uStack_10);
  if ((uVar1 < DAT_bc002025) && (uVar1 < 0x80)) {
    if ((*(uint *)((uVar1 >> 5) * 4 + 0xc002025) & 1 << (uVar1 & 0x1f)) != 0) {
      if ((*(uint *)((uVar1 >> 5) * 4 + -0x1bfff2a9) >> (uVar1 & 0x1f) & 1) == 1) {
        if (*(char *)(param_1 + 0x10) == '\x15') {
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5c] = 'r';
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5d] = '_';
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5e] = 'b';
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5f] = 't';
        }
        else {
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5c] = 'r';
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5d] = '_';
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5e] = 'b';
          s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5f] = 't';
        }
      }
      else if (*(char *)(param_1 + 0x10) == '\x15') {
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5c] = '2';
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5d] = '_';
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5e] = 'b';
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5f] = 't';
      }
      else {
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5c] = 'r';
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5d] = '_';
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5e] = '\"';
        s_D__PROJECT_CFMOTO_RG450_J_P_Q230_00318b0c[0x5f] = 't';
      }
                    /* WARNING: Read-only address (ram,0x00318b68) is written */
      pcVar2 = (char *)FUN_0033b972();
      s__s_theElement__p_00318ba8._8_4_ = *(undefined4 *)pcVar2;
                    /* WARNING: Read-only address (ram,0x00318bb0) is written */
      s__s_theElement__p_00318ba8._12_4_ = ZEXT24(*(ushort *)(pcVar2 + 4));
                    /* WARNING: Read-only address (ram,0x00318bb4) is written */
    }
  }
                    /* WARNING: Read-only address (ram,0x00318b6c) is written */
  builtin_strncpy("_cm_service_manager_provider.c","_c}_",4);
  return;
}
