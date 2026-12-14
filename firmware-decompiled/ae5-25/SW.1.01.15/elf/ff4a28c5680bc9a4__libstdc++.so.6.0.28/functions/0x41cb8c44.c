// 功能：内部函数：中止执行流程或报告断言失败；调用 isspace、FUN_41cb86b0、__assert_fail、print_string、FUN_41cb8954，使用字符串 "*start >= \'1\' && *start <= \'9\'"，并访问全局量 LAB_41cb8c70，根据条件分支处理。
// 名称：FUN_41cb8c44
// 地址：0x41cb8c44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb8c44(undefined4 param_1,byte *param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte bStack_b9;
  byte local_b8 [16];
  byte abStack_a8 [132];

  uVar5 = (uint)*param_2;
  if (uVar5 != 0) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar2 = isspace(uVar5);
        if (iVar2 == 0) break;
        abStack_a8[iVar7] = (byte)uVar5;
        param_2 = param_2 + 1;
        abStack_a8[iVar7 + 1] = 0;
        FUN_41cb86b0(param_1,abStack_a8);
        iVar7 = 0;
LAB_41cb8c70:
        bVar4 = *param_2;
        uVar5 = (uint)bVar4;
        if (uVar5 == 0) goto LAB_41cb8ce4;
      }
      if (param_4 == 0 || uVar5 != 0x25) {
        param_2 = param_2 + 1;
        abStack_a8[iVar7] = (byte)uVar5;
        iVar7 = iVar7 + 1;
        goto LAB_41cb8c70;
      }
      pbVar6 = param_2 + 1;
      uVar5 = (uint)*pbVar6;
      if (uVar5 == 0x25) {
        param_2 = param_2 + 2;
        abStack_a8[iVar7] = *pbVar6;
        iVar7 = iVar7 + 1;
        goto LAB_41cb8c70;
      }
      if (iVar7 != 0) {
        abStack_a8[iVar7] = 0;
        FUN_41cb86b0(param_1,abStack_a8,iVar7);
        uVar5 = (uint)param_2[1];
      }
      uVar5 = uVar5 - 0x31;
      if (8 < (uVar5 & 0xff)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start >= \'1\' && *start <= \'9\'",
                      "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3c7,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      if (param_4 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("param_index < num_parameters",
                      "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3c9,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      iVar7 = param_3 + uVar5 * 0x20;
      if (param_2[2] == 0x2e) {
        bVar4 = param_2[3];
        pbVar6 = param_2 + 3;
        if (bVar4 == 0x3b) {
          pbVar8 = (byte *)0x0;
        }
        else {
          pbVar3 = &bStack_b9;
          pbVar1 = param_2 + 4;
          do {
            pbVar6 = pbVar1;
            if (bVar4 == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("*start",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                            ,999,
                            "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                           );
            }
            if (pbVar6 == param_2 + 0x13) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("field_idx < max_field_len - 1",
                            "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                            ,1000,
                            "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                           );
            }
            pbVar8 = pbVar6 + (-3 - (int)param_2);
            pbVar3 = pbVar3 + 1;
            *pbVar3 = bVar4;
            bVar4 = *pbVar6;
            pbVar1 = pbVar6 + 1;
          } while (bVar4 != 0x3b);
        }
        param_2 = pbVar6 + 1;
        local_b8[(int)pbVar8] = 0;
        FUN_41cb8954(param_1,iVar7,local_b8);
        iVar7 = 0;
        goto LAB_41cb8c70;
      }
      if (param_2[2] != 0x3b) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*start == \';\'",
                      "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                      ,0x3d1,
                      "void {anonymous}::print_string({anonymous}::PrintContext&, const char*, const _Parameter*, std::size_t)"
                     );
      }
      iVar2 = *(int *)(param_3 + uVar5 * 0x20);
      param_2 = param_2 + 3;
      if (iVar2 == 3) {
        iVar7 = sprintf((char *)abStack_a8,"%ld",*(undefined4 *)(iVar7 + 8));
        FUN_41cb86b0(param_1,abStack_a8,iVar7);
        iVar7 = 0;
        goto LAB_41cb8c70;
      }
      if (iVar2 != 4) {
        iVar7 = 0;
        goto LAB_41cb8c70;
      }
      FUN_41cb8c44(param_1,*(undefined4 *)(iVar7 + 8),param_3,param_4);
      bVar4 = *param_2;
      uVar5 = (uint)bVar4;
      iVar7 = 0;
    } while (uVar5 != 0);
LAB_41cb8ce4:
    if (iVar7 != 0) {
      abStack_a8[iVar7] = bVar4;
      FUN_41cb86b0(param_1,abStack_a8,iVar7);
      return;
    }
  }
  return;
}
