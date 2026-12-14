// 功能：socket 文件 mmap 回调：转发到 sock->ops->mmap，把 file 与对应 socket 交给协议实现。
// 名称：sock_mmap
// 地址：0xc0616340
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_mmap(int param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc061634c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x78) + 0x18) + 0x40))
            (param_1,*(int *)(param_1 + 0x78),param_2);
  return;
}
