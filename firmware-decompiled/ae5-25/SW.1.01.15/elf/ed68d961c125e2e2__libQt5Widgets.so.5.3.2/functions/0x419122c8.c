// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41913442、FUN_4191342a、FUN_418dc500、FUN_4189290c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419122c8
// 地址：0x419122c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419122c8(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c [2];

  local_38 = 0;
  do {
    iVar1 = local_38;
    if (3 < local_38) {
      *param_1 = &QListData::shared_null;
      return param_1;
    }
    local_34 = 0;
    piVar6 = (int *)(param_2 + local_38 * 0x20 + 0x14);
    while (iVar4 = FUN_41913442(piVar6), iVar2 = local_34, local_34 < iVar4) {
      iVar4 = *piVar6;
      iVar4 = *(int *)(iVar4 + (*(int *)(iVar4 + 8) + local_34) * 4 + 0x10);
      local_30 = 0;
      while (iVar5 = FUN_4191342a(iVar4 + 0x14), local_30 < iVar5) {
        iVar5 = *(int *)(iVar4 + 0x14);
        if (*(char *)(*(int *)(iVar5 + (*(int *)(iVar5 + 8) + local_30) * 4 + 0x10) + 0x10) != '\0')
        {
          local_2c[0] = &QListData::shared_null;
          FUN_418dc500(local_2c,&local_38);
          FUN_418dc500(local_2c,&local_34);
          FUN_418dc500(local_2c,&local_30);
          puVar3 = local_2c[0];
          local_2c[0] = &QListData::shared_null;
          *param_1 = puVar3;
          FUN_4189290c(local_2c);
          return param_1;
        }
        local_30 = local_30 + 1;
      }
      local_34 = iVar2 + 1;
    }
    local_38 = iVar1 + 1;
  } while( true );
}
