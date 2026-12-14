// 功能：d_genocide 的回调：跳过当前根 dentry；对子 dentry 若挂着 inode 且已死亡状态则尝试强杀，置 DCACHE_GENOCIDE 位并减引用计数，返回继续/停止遍历。
// 名称：d_genocide_kill
// 地址：0xc04a0514
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 d_genocide_kill(uint *param_1,uint *param_2)

{
  if (param_2 != param_1) {
    if ((param_2[3] == 0) || (param_2[10] == 0)) {
      return 3;
    }
    if ((*param_2 & 0x200) == 0) {
      *param_2 = *param_2 | 0x200;
      param_2[0x15] = param_2[0x15] - 1;
      return 0;
    }
  }
  return 0;
}
