// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_return_if_fail_warning、gst_caps_is_any、gst_caps_is_empty、gst_caps_get_size、gst_caps_get_structure，使用字符串 "print_caps"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000b1a4
// 地址：0xb1a4
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b1a4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;

  if (param_1 == 0) {
    g_return_if_fail_warning(0,"print_caps","caps != NULL");
  }
  else {
    iVar1 = gst_caps_is_any(param_1);
    if (iVar1 == 0) {
      iVar1 = gst_caps_is_empty(param_1);
      if (iVar1 == 0) {
        local_c = 0;
        while( true ) {
          uVar6 = gst_caps_get_size(param_1);
          if (uVar6 <= local_c) break;
          uVar2 = gst_caps_get_structure(param_1,local_c);
          iVar1 = gst_caps_get_features(param_1,local_c);
          if ((iVar1 == 0) ||
             ((iVar3 = gst_caps_features_is_any(iVar1), iVar3 == 0 &&
              (iVar3 = gst_caps_features_is_equal(iVar1,_gst_caps_features_memory_system_memory),
              iVar3 != 0)))) {
            uVar4 = gst_structure_get_name(uVar2);
            FUN_0000b0e0("%s%s\n",param_2,uVar4);
          }
          else {
            uVar4 = gst_caps_features_to_string(iVar1);
            uVar5 = gst_structure_get_name(uVar2);
            FUN_0000b0e0("%s%s(%s)\n",param_2,uVar5,uVar4);
            g_free(uVar4);
          }
          gst_structure_foreach(uVar2,FUN_0000b140,param_2);
          local_c = local_c + 1;
        }
      }
      else {
        FUN_0000b0e0("%sEMPTY\n",param_2);
      }
    }
    else {
      FUN_0000b0e0("%sANY\n",param_2);
    }
  }
  return;
}
