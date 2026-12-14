// 功能：判断当前进程组是否成为孤儿组：取 current->pgrp 传入 will_become_orphaned_pgrp。
// 名称：is_current_pgrp_orphaned
// 地址：0xc0420df4
// 组件：Linux
// 反编译器：Ghidra 12.2

void is_current_pgrp_orphaned(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  will_become_orphaned_pgrp
            (*(undefined4 *)
              (*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x208) + 0x230),0);
  return;
}
