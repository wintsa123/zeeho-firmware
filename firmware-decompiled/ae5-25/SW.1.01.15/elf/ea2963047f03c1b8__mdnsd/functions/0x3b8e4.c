// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c，使用字符串 "--- MDNS Statistics ---"，读写参数对象字段。
// 名称：FUN_0003b8e4
// 地址：0x3b8e4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003b8e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003cd9c(0,"--- MDNS Statistics ---");
  FUN_0003cd9c(0,"Name Conflicts                 %u",*(undefined4 *)(param_1 + 0x3998));
  FUN_0003cd9c(0,"KnownUnique Name Conflicts     %u",*(undefined4 *)(param_1 + 0x399c));
  FUN_0003cd9c(0,"Duplicate Query Suppressions   %u",*(undefined4 *)(param_1 + 0x39a0));
  FUN_0003cd9c(0,"KA Suppressions                %u",*(undefined4 *)(param_1 + 0x39a4));
  FUN_0003cd9c(0,"KA Multiple Packets            %u",*(undefined4 *)(param_1 + 0x39a8));
  FUN_0003cd9c(0,"Poof Cache Deletions           %u",*(undefined4 *)(param_1 + 0x39ac));
  FUN_0003cd9c(0,"--------------------------------");
  FUN_0003cd9c(0,"Multicast packets Sent         %u",*(undefined4 *)(param_1 + 0x2a0));
  FUN_0003cd9c(0,"Multicast packets Received     %u",*(undefined4 *)(param_1 + 0x274));
  FUN_0003cd9c(0,"Remote Subnet packets          %u",*(undefined4 *)(param_1 + 0x2a4));
  FUN_0003cd9c(0,"QU questions  received         %u",*(undefined4 *)(param_1 + 0x39b0));
  FUN_0003cd9c(0,"Normal multicast questions     %u",*(undefined4 *)(param_1 + 0x39b4));
  FUN_0003cd9c(0,"Answers for questions          %u",*(undefined4 *)(param_1 + 0x39b8));
  FUN_0003cd9c(0,"Unicast responses              %u",*(undefined4 *)(param_1 + 0x39bc));
  FUN_0003cd9c(0,"Multicast responses            %u",*(undefined4 *)(param_1 + 0x39c0));
  FUN_0003cd9c(0,"Unicast response Demotions     %u",*(undefined4 *)(param_1 + 0x39c4));
  FUN_0003cd9c(0,"--------------------------------");
  FUN_0003cd9c(0,"Sleeps                         %u",*(undefined4 *)(param_1 + 0x39c8));
  FUN_0003cd9c(0,"Wakeups                        %u",*(undefined4 *)(param_1 + 0x39cc));
  FUN_0003cd9c(0,"Interface UP events            %u",*(undefined4 *)(param_1 + 0x39d0));
  FUN_0003cd9c(0,"Interface UP Flap events       %u",*(undefined4 *)(param_1 + 0x39d4));
  FUN_0003cd9c(0,"Interface Down events          %u",*(undefined4 *)(param_1 + 0x39d8));
  FUN_0003cd9c(0,"Interface DownFlap events      %u",*(undefined4 *)(param_1 + 0x39dc));
  FUN_0003cd9c(0,"Cache refresh queries          %u",*(undefined4 *)(param_1 + 0x39e0));
  FUN_0003cd9c(0,"Cache refreshed                %u",*(undefined4 *)(param_1 + 0x39e4));
  FUN_0003cd9c(0,"Wakeup on Resolves             %u",*(undefined4 *)(param_1 + 0x39e8),param_4);
  return;
}
