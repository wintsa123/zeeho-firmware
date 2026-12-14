// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41913442、FUN_4191344c、FUN_4191342a、FUN_41913434、FUN_418dc4dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191238c
// 地址：0x4191238c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191238c(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_2c;
  int local_28;
  int local_24 [2];

  local_2c = 0;
  *param_1 = &QListData::shared_null;
  do {
    if (3 < local_2c) {
      return param_1;
    }
    local_28 = 0;
    iVar4 = param_2 + local_2c * 0x20 + 0x14;
    while (iVar1 = FUN_41913442(iVar4), local_28 < iVar1) {
      iVar1 = FUN_4191344c(iVar4);
      local_24[0] = 0;
      while (iVar2 = FUN_4191342a(iVar1 + 0x14), local_24[0] < iVar2) {
        puVar3 = (undefined4 *)FUN_41913434(iVar1 + 0x14);
        if ((*(char *)(puVar3 + 4) == '\0') &&
           (iVar2 = (**(code **)(*(int *)*puVar3 + 0x34))(), param_3 == iVar2)) {
          FUN_418dc4dc(param_1,local_24);
          FUN_418dc4dc(param_1,&local_28);
          FUN_418dc4dc(param_1,&local_2c);
          return param_1;
        }
        local_24[0] = local_24[0] + 1;
      }
      local_28 = local_28 + 1;
    }
    local_2c = local_2c + 1;
  } while( true );
}
