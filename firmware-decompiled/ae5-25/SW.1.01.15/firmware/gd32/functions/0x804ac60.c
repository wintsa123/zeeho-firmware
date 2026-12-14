// 功能：将输入字符串包装为临时流，计算长度后把格式串和可变参数转交 0x804b54c。
// 名称：FUN_0804ac60
// 地址：0x804ac60
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0804ac60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_80;
  undefined4 local_7c;
  undefined2 local_74;
  undefined2 local_72;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_5c;
  undefined4 local_4c;
  undefined4 local_38;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_74 = 0x204;
  local_80 = param_1;
  local_70 = param_1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  local_7c = FUN_080111f4();
  local_5c = 0x804acd7;
  local_4c = 0;
  local_38 = 0;
  local_72 = 0xffff;
  local_6c = local_7c;
  FUN_0804b54c(_DAT_20000610,&local_80,param_2,&uStack_8);
  return;
}
