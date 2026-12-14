// 功能：实现 __read_chk：查询、读取或获取所需数据；调用 __chk_fail、FUN_41d88d10、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：__read_chk
// 地址：0x41e11a64
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __read_chk(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  uVar1 = FUN_41d88d10();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return 0xffffffff;
}
