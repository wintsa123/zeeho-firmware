// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、payload、FUN_00034542、FUN_00079528，使用字符串 "handle_beacon - too short payload (len=%lu)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a500
// 地址：0x7a500
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007a500(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 auStack_1b0 [416];

  if (param_3 < 0x24) {
    FUN_000337a0(3,"handle_beacon - too short payload (len=%lu)");
  }
  else {
    FUN_00034542(param_2 + 0x24,param_3 - 0x24,auStack_1b0,0);
    FUN_00079528(*param_1,param_2,auStack_1b0,param_4);
  }
  return;
}
