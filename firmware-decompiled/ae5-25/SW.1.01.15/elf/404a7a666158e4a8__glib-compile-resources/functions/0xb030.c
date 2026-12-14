// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_hash_table_size、FUN_0000a960、g_hash_table_foreach、FUN_0000a440、FUN_0000adb0，使用字符串 "GLib-GIO"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000b030
// 地址：0xb030
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000b030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  undefined4 *puVar6;
  undefined4 *local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  undefined4 *local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;

  uVar3 = g_hash_table_size(param_2);
  local_30 = (int *)FUN_0000a960(uVar3);
  g_hash_table_foreach(param_2,FUN_0000a9f0,local_30);
  local_18 = 0;
  for (local_1c = 0; local_1c < local_30[1]; local_1c = local_1c + 1) {
    for (local_14 = *(int **)(*local_30 + local_1c * 4); piVar2 = local_14, iVar4 = local_18,
        local_14 != (int *)0x0; local_14 = (int *)local_14[5]) {
      local_18 = local_18 + 1;
      iVar4 = FUN_0000a440(iVar4);
      piVar2[2] = iVar4;
    }
  }
  FUN_0000adb0(param_1,local_30[1],local_18,5,0,auStack_40,&local_3c,&local_44,param_3);
  local_18 = 0;
  local_1c = 0;
  while( true ) {
    if (local_30[1] <= local_1c) break;
    puVar6 = (undefined4 *)(local_3c + local_1c * 4);
    uVar3 = FUN_0000a440(local_18);
    *puVar6 = uVar3;
    for (local_14 = *(int **)(*local_30 + local_1c * 4); local_14 != (int *)0x0;
        local_14 = (int *)local_14[5]) {
      local_34 = local_44;
      local_44 = local_44 + 6;
      iVar4 = FUN_0000a46c(local_14[2]);
      if (iVar4 != local_18) {
        g_assertion_message_expr
                  ("GLib-GIO","gvdb/gvdb-builder.c",0x178,"file_builder_add_hash",
                   "index == guint32_from_le (item->assigned_index)");
      }
      puVar6 = local_34;
      uVar3 = FUN_0000a440(local_14[1]);
      puVar1 = local_34;
      *puVar6 = uVar3;
      uVar3 = FUN_0000aa88(local_14[3]);
      puVar1[1] = uVar3;
      *(undefined1 *)((int)local_34 + 0xf) = 0;
      if (local_14[3] == 0) {
        local_20 = *local_14;
      }
      else {
        iVar4 = *local_14;
        sVar5 = strlen(*(char **)local_14[3]);
        local_20 = iVar4 + sVar5;
      }
      FUN_0000acac(param_1,local_20,local_34 + 2,local_34 + 3);
      if (local_14[6] != 0) {
        if ((local_14[8] == 0) && (local_14[7] == 0)) {
          FUN_0000ac00(param_1,local_14[6],local_34 + 4);
          *(undefined1 *)((int)local_34 + 0xe) = 0x76;
        }
        else {
          g_assertion_message_expr
                    ("GLib-GIO","gvdb/gvdb-builder.c",0x188,"file_builder_add_hash",
                     "item->child == NULL && item->table == NULL");
        }
      }
      if (local_14[8] != 0) {
        local_24 = 0;
        local_28 = 0;
        if (local_14[7] != 0) {
          g_assertion_message_expr
                    ("GLib-GIO","gvdb/gvdb-builder.c",0x194,"file_builder_add_hash",
                     "item->table == NULL");
        }
        for (local_2c = local_14[8]; local_2c != 0; local_2c = *(int *)(local_2c + 0x10)) {
          local_24 = local_24 + 1;
        }
        local_38 = FUN_0000aac8(param_1,4,local_24 << 2,local_34 + 4);
        *(undefined1 *)((int)local_34 + 0xe) = 0x4c;
        for (local_2c = local_14[8]; local_2c != 0; local_2c = *(int *)(local_2c + 0x10)) {
          *(undefined4 *)(local_38 + local_28 * 4) = *(undefined4 *)(local_2c + 8);
          local_28 = local_28 + 1;
        }
        if (local_24 != local_28) {
          g_assertion_message_expr
                    ("GLib-GIO","gvdb/gvdb-builder.c",0x1a0,"file_builder_add_hash","children == i")
          ;
        }
      }
      if (local_14[7] != 0) {
        *(undefined1 *)((int)local_34 + 0xe) = 0x48;
        FUN_0000b030(param_1,local_14[7],local_34 + 4);
      }
      local_18 = local_18 + 1;
    }
    local_1c = local_1c + 1;
  }
  FUN_0000a9bc(local_30);
  return;
}
