// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec07c、FUN_000ed6e4、FUN_000dc5cc、FUN_000eb6a0、FUN_000eb66c，使用字符串 " "，并访问全局量 LAB_000ec51e，根据条件分支处理。
// 名称：FUN_000ec450
// 地址：0xec450
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ec450(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int *local_38;
  char *local_30;
  byte *local_2c [2];

  bVar1 = true;
  local_38 = param_2;
  while( true ) {
    local_30 = (char *)0x0;
    uVar2 = FUN_000ec07c(param_1,"\n",&local_30);
    if (local_30 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                   ,300,"((function_name)) != (0)",0,0,0);
    }
    if (*local_30 == '\0') {
      FUN_000dc5cc(local_30);
      return;
    }
    if (bVar1) {
      piVar4 = param_2;
    }
    else {
      piVar4 = (int *)FUN_000eb6a0(param_2[1]);
      FUN_000eb66c(piVar4 + 1,param_2[2],param_2[3],param_2[4]);
      *local_38 = (int)piVar4;
      local_38 = piVar4;
    }
    piVar4[5] = (int)local_30;
    local_2c[0] = (byte *)0x0;
    param_1 = FUN_000ec07c(uVar2,"\n",local_2c);
    if (local_2c[0] == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                   ,0x10d,"((file_line_info)) != (0)",0,0,0);
    }
    iVar3 = FUN_000e2c34(local_2c[0]);
    if (iVar3 != 0) break;
LAB_000ec51e:
    FUN_000dc5cc(local_2c[0],0);
    iVar3 = FUN_000e2b5c(piVar4[5],&DAT_00114064);
    if (iVar3 == 0) {
      FUN_000dc5cc(piVar4[5],0);
      piVar4[5] = 0;
    }
    iVar3 = FUN_000e2b5c(piVar4[7],&DAT_00114064);
    if (iVar3 == 0) {
      FUN_000dc5cc(piVar4[7],0);
      piVar4[7] = 0;
    }
    bVar1 = false;
  }
  iVar8 = 2;
  pbVar6 = local_2c[0] + iVar3 + -1;
  if (pbVar6 <= local_2c[0]) goto LAB_000ec55c;
LAB_000ec4d4:
  do {
    pbVar7 = pbVar6;
    uVar5 = (uint)*pbVar7;
    if (9 < uVar5 - 0x30) goto LAB_000ec4ea;
    pbVar6 = pbVar7 + -1;
  } while (pbVar7 + -1 != local_2c[0]);
  uVar5 = (uint)pbVar7[-1];
  pbVar7 = local_2c[0];
LAB_000ec4ea:
  do {
    if ((uVar5 != 0x3a) || (9 < pbVar7[1] - 0x30)) {
LAB_000ec514:
      FUN_000ec07c(local_2c[0],&DAT_00115a58,piVar4 + 7);
      goto LAB_000ec51e;
    }
    piVar4[9] = piVar4[8];
    iVar3 = FUN_000e2f40(pbVar7 + 1);
    piVar4[8] = iVar3;
    *pbVar7 = 0;
    if (iVar8 == 1) goto LAB_000ec514;
    pbVar6 = pbVar7 + -1;
    iVar8 = 1;
    if (local_2c[0] < pbVar6) goto LAB_000ec4d4;
LAB_000ec55c:
    uVar5 = (uint)*pbVar6;
    pbVar7 = pbVar6;
  } while( true );
}
