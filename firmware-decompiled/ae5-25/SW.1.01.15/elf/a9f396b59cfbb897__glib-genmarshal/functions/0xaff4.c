// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000097ec、g_log、FUN_000095ac、g_strconcat、g_free，使用字符串 "GLib-Genmarshal"，并访问全局量 DAT_00016f00，根据条件分支处理。
// 名称：FUN_0000aff4
// 地址：0xaff4
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void FUN_0000aff4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;

  iVar1 = FUN_000097ec(param_1[1]);
  if (iVar1 == 0) {
    g_log("GLib-Genmarshal",0x10,"unknown type: %s",*(undefined4 *)param_1[1]);
    DAT_00016f00 = DAT_00016f00 | 1;
  }
  else {
    for (local_14 = (int *)param_1[2]; local_14 != (undefined4 *)0x0; local_14 = (int *)local_14[1])
    {
      puVar4 = (undefined4 *)*local_14;
      iVar1 = FUN_000095ac(puVar4);
      if (iVar1 == 0) {
        g_log("GLib-Genmarshal",0x10,"unknown type: %s",*puVar4);
        DAT_00016f00 = DAT_00016f00 | 1;
        return;
      }
    }
    local_c = g_strconcat(*(undefined4 *)param_1[1],&DAT_0000d0bc,0);
    local_10 = g_strconcat(*(undefined4 *)(param_1[1] + 4),&DAT_0000d0bc,0);
    for (local_14 = (int *)param_1[2]; local_14 != (int *)0x0; local_14 = (int *)local_14[1]) {
      puVar4 = (undefined4 *)*local_14;
      uVar3 = g_strconcat(local_10,&DAT_0000d0bc,puVar4[1],0);
      g_free(local_10);
      uVar2 = g_strconcat(local_c,&DAT_0000d0bc,*puVar4,0);
      g_free(local_c);
      local_10 = uVar3;
      local_c = uVar2;
    }
    g_fprintf(DAT_00016ee8,"\n/* %s",*(undefined4 *)param_1[1]);
    for (local_14 = (int *)param_1[2]; local_14 != (undefined4 *)0x0; local_14 = (int *)local_14[1])
    {
      if (local_14[2] == 0) {
        uVar3 = 0x3a;
      }
      else {
        uVar3 = 0x2c;
      }
      g_fprintf(DAT_00016ee8,&DAT_0000d8c8,uVar3,*(undefined4 *)*local_14);
    }
    if (DAT_00016efc == 0) {
      g_fprintf(DAT_00016ee8," (%s)",*param_1);
    }
    g_fprintf(DAT_00016ee8,&DAT_0000cb50);
    FUN_00009b54(local_10,param_1);
    uVar3 = g_strconcat(DAT_00016ed0,&DAT_0000d0bc,local_c,0);
    if ((DAT_00016eec == 0) || (iVar1 = g_hash_table_lookup(DAT_00016ee4,uVar3), iVar1 != 0)) {
      g_free(uVar3);
    }
    else {
      g_fprintf(DAT_00016ee8,"#define %s_%s\t%s_%s\n",DAT_00016ed0,local_c,DAT_00016ed0,local_10);
      g_hash_table_insert(DAT_00016ee4,uVar3,uVar3);
    }
    g_free(local_c);
    g_free(local_10);
  }
  return;
}
