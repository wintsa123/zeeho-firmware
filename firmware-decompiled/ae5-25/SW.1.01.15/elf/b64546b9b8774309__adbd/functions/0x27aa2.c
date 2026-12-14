// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fb2a、FUN_00020d7e，使用字符串 "address="，并访问全局量 DAT_000b16fc。
// 名称：FUN_00027aa2
// 地址：0x27aa2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00027aa2(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];

  FUN_0003fb2a(auStack_18,0xd,&DAT_000b16fc,param_1);
  FUN_0003fb2a(auStack_28,0xd,&DAT_000b1700,param_2);
  FUN_00020d7e(4,"address=",auStack_18," offset=",auStack_28);
  return;
}
