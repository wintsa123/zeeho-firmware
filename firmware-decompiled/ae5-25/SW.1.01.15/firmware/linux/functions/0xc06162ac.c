// 功能：功能未能确认；可见函数指针操作。
// 名称：sock_recvmsg_nosec
// 地址：0xc06162ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_recvmsg_nosec(int param_1,int param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc06162ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18) + 0x3c))
            (param_1,param_2,*(undefined4 *)(param_2 + 0x10),param_3);
  return;
}
