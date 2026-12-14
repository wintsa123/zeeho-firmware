// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_0000ab0c。
// 名称：FUN_0000d4c0
// 地址：0xd4c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000d4c0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_94;
  undefined4 local_90;
  undefined1 auStack_8c [20];
  undefined4 local_78;
  undefined1 *local_74 [2];
  undefined4 local_6c;
  undefined2 local_68;
  undefined2 local_66;
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 *local_44;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_44 = &local_94;
  local_94 = 0;
  local_90 = 0;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00008f78(auStack_8c,0,0x14);
  local_66 = 0xffff;
  local_68 = 0x208;
  local_78 = 0x4000;
  local_6c = 0x7fffffff;
  local_60 = 0x7fffffff;
  local_74[0] = param_1;
  local_64 = param_1;
  FUN_0000ab0c(local_74,param_2,&uStack_8,0x4000,&uStack_8);
  *local_74[0] = 0;
  return;
}
