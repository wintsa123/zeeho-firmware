// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2db8 处的操作。
// 名称：FUN_0002f7fc
// 地址：0x2f7fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f7fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 auStack_38 [5];
  undefined4 local_24;

  local_44 = *(undefined4 *)(param_1 + 0x2dd0);
  uStack_40 = *(undefined4 *)(param_1 + 0x2dd4);
  local_24 = 1;
  if (*(char *)(param_1 + 0x14) == '\0') {
    FUN_0002f774(param_1,*(undefined4 *)(param_1 + 0x2dd8),*(undefined4 *)(param_1 + 0x2ddc));
  }
  FUN_0002cf44(param_1,param_1 + 8,&local_3c,auStack_38,param_2,param_3);
  (*(code *)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),&local_44);
  *(undefined4 *)(param_1 + 0x2dd0) = local_3c;
  *(undefined4 *)(param_1 + 0x2dd4) = auStack_38[0];
  *(undefined4 *)(param_1 + 0x2db8) = param_2;
  *(undefined4 *)(param_1 + 0x2dbc) = param_3;
  return;
}
