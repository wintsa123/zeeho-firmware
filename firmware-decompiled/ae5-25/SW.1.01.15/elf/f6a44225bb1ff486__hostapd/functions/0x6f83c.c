// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032df4、FUN_00032d78、FUN_000337a0，使用字符串 "[%s/user=%s] asleap -C %s -R %s"，根据条件分支处理。
// 名称：FUN_0006f83c
// 地址：0x6f83c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006f83c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [92];
  undefined1 local_7c [104];

  if (param_3 == 0) {
    local_7c[0] = 0;
  }
  else {
    FUN_00032df4(local_7c,100);
  }
  FUN_00032d78(auStack_f8,0x1e,param_5,4,0x3a);
  FUN_00032d78(auStack_d8,0x5a,param_6,0x18,0x3a);
  FUN_000337a0(2,"[%s/user=%s] asleap -C %s -R %s",param_2,local_7c,auStack_f8,auStack_d8);
  return;
}
