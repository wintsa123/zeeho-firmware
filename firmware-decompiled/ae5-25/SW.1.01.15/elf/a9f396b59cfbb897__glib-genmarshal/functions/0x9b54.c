// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_strconcat、g_hash_table_lookup、g_hash_table_insert、g_free、g_fprintf，使用字符串 "g_cclosure_marshal"，并访问全局量 DAT_00016ed0，根据条件分支处理。
// 名称：FUN_00009b54
// 地址：0x9b54
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void FUN_00009b54(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  bool bVar9;
  int local_20;
  int *local_18;
  int local_14;

  uVar1 = g_strconcat(DAT_00016ed0,&DAT_0000d0bc,param_1,0);
  bVar9 = false;
  iVar2 = g_hash_table_lookup(DAT_00016ee4,uVar1);
  if (iVar2 == 0) {
    g_hash_table_insert(DAT_00016ee4,uVar1,uVar1);
    if (DAT_00016ed4 != 0) {
      uVar1 = g_strconcat("g_cclosure_marshal",&DAT_0000d0bc,param_1,0);
      iVar2 = g_hash_table_lookup(DAT_00016ee4,uVar1);
      bVar9 = iVar2 != 0;
      g_free(uVar1);
    }
    if ((DAT_00016eec != 0) && (bVar9)) {
      g_fprintf(DAT_00016ee8,"#define %s_%s\t%s_%s\n",DAT_00016ed0,param_1,"g_cclosure_marshal",
                param_1);
    }
    if ((DAT_00016eec != 0) && (!bVar9)) {
      if (DAT_00016ef4 == 0) {
        pcVar8 = "extern ";
      }
      else {
        pcVar8 = "G_GNUC_INTERNAL ";
      }
      iVar2 = g_fprintf(DAT_00016ee8,pcVar8);
      iVar3 = g_fprintf(DAT_00016ee8,"void ");
      iVar4 = g_fprintf(DAT_00016ee8,"%s_%s (",DAT_00016ed0,param_1);
      iVar4 = iVar2 + iVar3 + iVar4;
      g_fprintf(DAT_00016ee8,"GClosure     *closure,\n");
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sGValue       *return_value,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sguint         n_param_values,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sconst GValue *param_values,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sgpointer      invocation_hint,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sgpointer      marshal_data);\n",uVar5);
    }
    if ((DAT_00016ef0 != 0) && (!bVar9)) {
      g_fprintf(DAT_00016ee8,"void\n");
      uVar5 = g_fprintf(DAT_00016ee8,"%s_%s (",DAT_00016ed0,param_1);
      g_fprintf(DAT_00016ee8,"GClosure     *closure,\n");
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sGValue       *return_value G_GNUC_UNUSED,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sguint         n_param_values,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sconst GValue *param_values,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sgpointer      invocation_hint G_GNUC_UNUSED,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sgpointer      marshal_data)\n",uVar5);
      g_fprintf(DAT_00016ee8,&DAT_0000d24c);
      uVar5 = g_fprintf(DAT_00016ee8,"  typedef %s (*GMarshalFunc_%s) (",
                        *(undefined4 *)(*(int *)(param_2 + 4) + 8),param_1);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009904("gpointer");
      g_fprintf(uVar1,"%s data1,\n",uVar6);
      local_14 = 1;
      for (local_18 = *(int **)(param_2 + 8); uVar1 = DAT_00016ee8, local_18 != (int *)0x0;
          local_18 = (int *)local_18[1]) {
        iVar2 = *local_18;
        if (*(int *)(iVar2 + 0x10) != 0) {
          uVar6 = FUN_00009aa0(uVar5);
          uVar7 = FUN_00009904(*(undefined4 *)(iVar2 + 8));
          g_fprintf(uVar1,"%s%s arg_%d,\n",uVar6,uVar7,local_14);
          local_14 = local_14 + 1;
        }
      }
      uVar5 = FUN_00009aa0(uVar5);
      uVar6 = FUN_00009904("gpointer");
      g_fprintf(uVar1,"%s%s data2);\n",uVar5,uVar6);
      g_fprintf(DAT_00016ee8,"  register GMarshalFunc_%s callback;\n",param_1);
      g_fprintf(DAT_00016ee8,"  register GCClosure *cc = (GCClosure*) closure;\n");
      g_fprintf(DAT_00016ee8,"  register gpointer data1, data2;\n");
      if (*(int *)(*(int *)(param_2 + 4) + 0xc) != 0) {
        g_fprintf(DAT_00016ee8,"  %s v_return;\n",*(undefined4 *)(*(int *)(param_2 + 4) + 8));
      }
      if ((*(int *)(param_2 + 8) != 0) || (*(int *)(*(int *)(param_2 + 4) + 0xc) != 0)) {
        g_fprintf(DAT_00016ee8,&DAT_0000d33c);
        if (*(int *)(*(int *)(param_2 + 4) + 0xc) != 0) {
          g_fprintf(DAT_00016ee8,"  g_return_if_fail (return_value != NULL);\n");
        }
        if (*(int *)(param_2 + 8) != 0) {
          local_14 = 0;
          for (local_18 = *(int **)(param_2 + 8); local_18 != (int *)0x0;
              local_18 = (int *)local_18[1]) {
            if (*(int *)(*local_18 + 0x10) != 0) {
              local_14 = local_14 + 1;
            }
          }
          g_fprintf(DAT_00016ee8,"  g_return_if_fail (n_param_values == %u);\n",local_14 + 1);
        }
      }
      g_fprintf(DAT_00016ee8,&DAT_0000d33c);
      g_fprintf(DAT_00016ee8,"  if (G_CCLOSURE_SWAP_DATA (closure))\n    {\n");
      g_fprintf(DAT_00016ee8,"      data1 = closure->data;\n");
      g_fprintf(DAT_00016ee8,"      data2 = g_value_peek_pointer (param_values + 0);\n");
      g_fprintf(DAT_00016ee8,"    }\n  else\n    {\n");
      g_fprintf(DAT_00016ee8,"      data1 = g_value_peek_pointer (param_values + 0);\n");
      g_fprintf(DAT_00016ee8,"      data2 = closure->data;\n");
      g_fprintf(DAT_00016ee8,"    }\n");
      g_fprintf(DAT_00016ee8,
                "  callback = (GMarshalFunc_%s) (marshal_data ? marshal_data : cc->callback);\n",
                param_1);
      g_fprintf(DAT_00016ee8,&DAT_0000d33c);
      if (*(int *)(*(int *)(param_2 + 4) + 0xc) == 0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = " v_return =";
      }
      uVar1 = g_fprintf(DAT_00016ee8," %s callback (",pcVar8);
      g_fprintf(DAT_00016ee8,"data1,\n");
      local_14 = 1;
      for (local_18 = *(int **)(param_2 + 8); uVar5 = DAT_00016ee8, local_18 != (int *)0x0;
          local_18 = (int *)local_18[1]) {
        iVar2 = *local_18;
        if (*(int *)(iVar2 + 0x10) != 0) {
          uVar6 = FUN_00009aa0(uVar1);
          g_fprintf(uVar5,"%s%s (param_values + %d),\n",uVar6,*(undefined4 *)(iVar2 + 0x10),local_14
                   );
          local_14 = local_14 + 1;
        }
      }
      uVar1 = FUN_00009aa0(uVar1);
      g_fprintf(uVar5,"%sdata2);\n",uVar1);
      if (*(int *)(*(int *)(param_2 + 4) + 0xc) != 0) {
        g_fprintf(DAT_00016ee8,&DAT_0000d33c);
        g_fprintf(DAT_00016ee8,"  %s (return_value, v_return);\n",
                  *(undefined4 *)(*(int *)(param_2 + 4) + 0xc));
      }
      g_fprintf(DAT_00016ee8,&DAT_0000d554);
    }
    if (((DAT_00016eec != 0) && (DAT_00016ef8 != 0)) && (bVar9)) {
      g_fprintf(DAT_00016ee8,"#define %s_%sv\t%s_%sv\n",DAT_00016ed0,param_1,"g_cclosure_marshal",
                param_1);
    }
    if (((DAT_00016eec != 0) && (DAT_00016ef8 != 0)) && (!bVar9)) {
      if (DAT_00016ef4 == 0) {
        pcVar8 = "extern ";
      }
      else {
        pcVar8 = "G_GNUC_INTERNAL ";
      }
      iVar2 = g_fprintf(DAT_00016ee8,pcVar8);
      iVar3 = g_fprintf(DAT_00016ee8,"void ");
      iVar4 = g_fprintf(DAT_00016ee8,"%s_%sv (",DAT_00016ed0,param_1);
      iVar4 = iVar2 + iVar3 + iVar4;
      g_fprintf(DAT_00016ee8,"GClosure     *closure,\n");
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sGValue       *return_value,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sgpointer      instance,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sva_list       args,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sgpointer      marshal_data,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sint           n_params,\n",uVar5);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(iVar4);
      g_fprintf(uVar1,"%sGType        *param_types);\n",uVar5);
    }
    if (((DAT_00016ef0 != 0) && (DAT_00016ef8 != 0)) && (!bVar9)) {
      g_fprintf(DAT_00016ee8,"void\n");
      uVar5 = g_fprintf(DAT_00016ee8,"%s_%sv (",DAT_00016ed0,param_1);
      g_fprintf(DAT_00016ee8,"GClosure     *closure,\n");
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sGValue       *return_value,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sgpointer      instance,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sva_list       args,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sgpointer      marshal_data,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sint           n_params,\n",uVar6);
      uVar1 = DAT_00016ee8;
      uVar5 = FUN_00009aa0(uVar5);
      g_fprintf(uVar1,"%sGType        *param_types)\n",uVar5);
      g_fprintf(DAT_00016ee8,&DAT_0000d24c);
      uVar5 = g_fprintf(DAT_00016ee8,"  typedef %s (*GMarshalFunc_%s) (",
                        *(undefined4 *)(*(int *)(param_2 + 4) + 8),param_1);
      uVar1 = DAT_00016ee8;
      uVar6 = FUN_00009904("gpointer");
      g_fprintf(uVar1,"%s instance",uVar6);
      local_14 = 0;
      for (local_18 = *(int **)(param_2 + 8); uVar1 = DAT_00016ee8, local_18 != (int *)0x0;
          local_18 = (int *)local_18[1]) {
        iVar2 = *local_18;
        if (*(int *)(iVar2 + 0x10) != 0) {
          uVar6 = FUN_00009aa0(uVar5);
          uVar7 = FUN_00009904(*(undefined4 *)(iVar2 + 8));
          g_fprintf(uVar1,",\n%s%s arg_%d",uVar6,uVar7,local_14);
          local_14 = local_14 + 1;
        }
      }
      uVar5 = FUN_00009aa0(uVar5);
      uVar6 = FUN_00009904("gpointer");
      g_fprintf(uVar1,",\n%s%s data);\n",uVar5,uVar6);
      g_fprintf(DAT_00016ee8,"  GCClosure *cc = (GCClosure*) closure;\n");
      g_fprintf(DAT_00016ee8,"  gpointer data1, data2;\n");
      g_fprintf(DAT_00016ee8,"  GMarshalFunc_%s callback;\n",param_1);
      bVar9 = false;
      for (local_18 = *(int **)(param_2 + 8); local_18 != (int *)0x0; local_18 = (int *)local_18[1])
      {
        if (*(int *)(*local_18 + 0x10) != 0) {
          g_fprintf(DAT_00016ee8,"  %s arg%i;\n",*(undefined4 *)(*local_18 + 8));
          bVar9 = true;
        }
      }
      if (bVar9) {
        g_fprintf(DAT_00016ee8,"  va_list args_copy;\n");
      }
      if (*(int *)(*(int *)(param_2 + 4) + 0xc) != 0) {
        g_fprintf(DAT_00016ee8,"  %s v_return;\n",*(undefined4 *)(*(int *)(param_2 + 4) + 8));
      }
      if (*(int *)(*(int *)(param_2 + 4) + 0xc) != 0) {
        g_fprintf(DAT_00016ee8,&DAT_0000d33c);
        g_fprintf(DAT_00016ee8,"  g_return_if_fail (return_value != NULL);\n");
      }
      if (bVar9) {
        g_fprintf(DAT_00016ee8,&DAT_0000d33c);
        g_fprintf(DAT_00016ee8,"  G_VA_COPY (args_copy, args);\n");
        local_20 = 0;
        for (local_18 = *(int **)(param_2 + 8); local_18 != (int *)0x0;
            local_18 = (int *)local_18[1]) {
          iVar2 = *local_18;
          if (*(int *)(iVar2 + 0x10) != 0) {
            uVar1 = *(undefined4 *)(iVar2 + 0xc);
            g_fprintf(DAT_00016ee8,"  arg%i = (%s) va_arg (args_copy, %s);\n",local_20,
                      *(undefined4 *)(iVar2 + 8),uVar1);
            if (*(int *)(iVar2 + 0x14) != 0) {
              g_fprintf(DAT_00016ee8,"  if (");
              if (*(int *)(iVar2 + 0x1c) == 0) {
                g_fprintf(DAT_00016ee8,"(param_types[%i] & G_SIGNAL_TYPE_STATIC_SCOPE) == 0 && ",
                          local_20,DAT_00016ee8,uVar1);
              }
              g_fprintf(DAT_00016ee8,"arg%i != NULL)\n  ",local_20,DAT_00016ee8,uVar1);
              if (*(int *)(iVar2 + 0x20) == 0) {
                g_fprintf(DAT_00016ee8,"  arg%i = %s (arg%i);\n",local_20,
                          *(undefined4 *)(iVar2 + 0x14),local_20);
              }
              else {
                g_fprintf(DAT_00016ee8,
                          "  arg%i = %s (param_types[%i] & ~G_SIGNAL_TYPE_STATIC_SCOPE, arg%i);\n",
                          local_20,*(undefined4 *)(iVar2 + 0x14),local_20,local_20);
              }
            }
          }
          local_20 = local_20 + 1;
        }
        g_fprintf(DAT_00016ee8,"  va_end (args_copy);\n");
      }
      g_fprintf(DAT_00016ee8,&DAT_0000d33c);
      g_fprintf(DAT_00016ee8,"  if (G_CCLOSURE_SWAP_DATA (closure))\n    {\n");
      g_fprintf(DAT_00016ee8,"      data1 = closure->data;\n");
      g_fprintf(DAT_00016ee8,"      data2 = instance;\n");
      g_fprintf(DAT_00016ee8,"    }\n  else\n    {\n");
      g_fprintf(DAT_00016ee8,"      data1 = instance;\n");
      g_fprintf(DAT_00016ee8,"      data2 = closure->data;\n");
      g_fprintf(DAT_00016ee8,"    }\n");
      g_fprintf(DAT_00016ee8,
                "  callback = (GMarshalFunc_%s) (marshal_data ? marshal_data : cc->callback);\n",
                param_1);
      g_fprintf(DAT_00016ee8,&DAT_0000d33c);
      if (*(int *)(*(int *)(param_2 + 4) + 0xc) == 0) {
        pcVar8 = "";
      }
      else {
        pcVar8 = " v_return =";
      }
      uVar1 = g_fprintf(DAT_00016ee8," %s callback (",pcVar8);
      g_fprintf(DAT_00016ee8,"data1");
      for (local_18 = *(int **)(param_2 + 8); uVar5 = DAT_00016ee8, local_18 != (int *)0x0;
          local_18 = (int *)local_18[1]) {
        if (*(int *)(*local_18 + 0x10) != 0) {
          uVar6 = FUN_00009aa0(uVar1);
          g_fprintf(uVar5,",\n%sarg%i",uVar6);
        }
      }
      uVar1 = FUN_00009aa0(uVar1);
      g_fprintf(uVar5,",\n%sdata2);\n",uVar1);
      local_20 = 0;
      for (local_18 = *(int **)(param_2 + 8); local_18 != (int *)0x0; local_18 = (int *)local_18[1])
      {
        iVar2 = *local_18;
        if (*(int *)(iVar2 + 0x18) != 0) {
          g_fprintf(DAT_00016ee8,"  if (");
          if (*(int *)(iVar2 + 0x1c) == 0) {
            g_fprintf(DAT_00016ee8,"(param_types[%i] & G_SIGNAL_TYPE_STATIC_SCOPE) == 0 && ",
                      local_20);
          }
          g_fprintf(DAT_00016ee8,"arg%i != NULL)\n  ",local_20);
          if (*(int *)(iVar2 + 0x20) == 0) {
            g_fprintf(DAT_00016ee8,"  %s (arg%i);\n",*(undefined4 *)(iVar2 + 0x18),local_20);
          }
          else {
            g_fprintf(DAT_00016ee8,"  %s (param_types[%i] & ~G_SIGNAL_TYPE_STATIC_SCOPE, arg%i);\n",
                      *(undefined4 *)(iVar2 + 0x18),local_20,local_20);
          }
        }
        local_20 = local_20 + 1;
      }
      if (*(int *)(*(int *)(param_2 + 4) + 0xc) != 0) {
        g_fprintf(DAT_00016ee8,&DAT_0000d33c);
        g_fprintf(DAT_00016ee8,"  %s (return_value, v_return);\n",
                  *(undefined4 *)(*(int *)(param_2 + 4) + 0xc));
      }
      g_fprintf(DAT_00016ee8,&DAT_0000d8a8);
    }
  }
  else {
    g_free(uVar1);
  }
  return;
}
