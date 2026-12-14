// 功能：随机 UUID sysctl 读写处理：无缓存值时调用 generate_random_uuid 生成，再按 %pU 格式化为字符串并通过 proc_dostring 输出。
// 名称：proc_do_uuid
// 地址：0xc05686ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_do_uuid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 *param2;
  undefined1 auStack_8c [16];
  undefined1 auStack_7c [4];
  char *pcStack_78;
  undefined4 uStack_74;
  char acStack_58 [64];

  param2 = *(undefined1 **)(param_1 + 4);
  if (param2 == (undefined1 *)0x0) {
    param2 = auStack_8c;
    generate_random_uuid();
  }
  else if (param2[8] == '\0') {
    generate_random_uuid(param2);
  }
  sprintf(acStack_58,"%pU",param2);
  uStack_74 = 0x40;
  pcStack_78 = acStack_58;
  proc_dostring(auStack_7c,param_2,param_3,param_4,param_5);
  return;
}
