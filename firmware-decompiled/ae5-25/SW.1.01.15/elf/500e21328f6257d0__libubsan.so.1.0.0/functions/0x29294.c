// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028ec0、FUN_0002a528、FUN_00019314、FUN_000284e4、FUN_000284b0，使用字符串 " "，并访问全局量 LAB_00029362，根据条件分支处理。
// 名称：FUN_00029294
// 地址：0x29294
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00029294(undefined4 param_1,int *param_2)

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
    uVar2 = FUN_00028ec0(param_1,"\n",&local_30);
    if (local_30 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                   ,300,"((function_name)) != (0)",0,0,0);
    }
    if (*local_30 == '\0') {
      FUN_00019314(local_30);
      return;
    }
    if (bVar1) {
      piVar4 = param_2;
    }
    else {
      piVar4 = (int *)FUN_000284e4(param_2[1]);
      FUN_000284b0(piVar4 + 1,param_2[2],param_2[3],param_2[4]);
      *local_38 = (int)piVar4;
      local_38 = piVar4;
    }
    piVar4[5] = (int)local_30;
    local_2c[0] = (byte *)0x0;
    param_1 = FUN_00028ec0(uVar2,"\n",local_2c);
    if (local_2c[0] == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                   ,0x10d,"((file_line_info)) != (0)",0,0,0);
    }
    iVar3 = FUN_0001fa78(local_2c[0]);
    if (iVar3 != 0) break;
LAB_00029362:
    FUN_00019314(local_2c[0],0);
    iVar3 = FUN_0001f9a0(piVar4[5],&DAT_000403d0);
    if (iVar3 == 0) {
      FUN_00019314(piVar4[5],0);
      piVar4[5] = 0;
    }
    iVar3 = FUN_0001f9a0(piVar4[7],&DAT_000403d0);
    if (iVar3 == 0) {
      FUN_00019314(piVar4[7],0);
      piVar4[7] = 0;
    }
    bVar1 = false;
  }
  iVar8 = 2;
  pbVar6 = local_2c[0] + iVar3 + -1;
  if (pbVar6 <= local_2c[0]) goto LAB_000293a0;
LAB_00029318:
  do {
    pbVar7 = pbVar6;
    uVar5 = (uint)*pbVar7;
    if (9 < uVar5 - 0x30) goto LAB_0002932e;
    pbVar6 = pbVar7 + -1;
  } while (pbVar7 + -1 != local_2c[0]);
  uVar5 = (uint)pbVar7[-1];
  pbVar7 = local_2c[0];
LAB_0002932e:
  do {
    if ((uVar5 != 0x3a) || (9 < pbVar7[1] - 0x30)) {
LAB_00029358:
      FUN_00028ec0(local_2c[0],"",piVar4 + 7);
      goto LAB_00029362;
    }
    piVar4[9] = piVar4[8];
    iVar3 = FUN_0001fd84(pbVar7 + 1);
    piVar4[8] = iVar3;
    *pbVar7 = 0;
    if (iVar8 == 1) goto LAB_00029358;
    pbVar6 = pbVar7 + -1;
    iVar8 = 1;
    if (local_2c[0] < pbVar6) goto LAB_00029318;
LAB_000293a0:
    uVar5 = (uint)*pbVar6;
    pbVar7 = pbVar6;
  } while( true );
}
