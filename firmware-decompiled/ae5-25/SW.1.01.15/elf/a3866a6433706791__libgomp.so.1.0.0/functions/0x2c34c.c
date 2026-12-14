// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strcmp、strcasecmp、FUN_0002c2bc、FUN_00019fd8，使用字符串 "d != acc_device_none && d != acc_device_defau…"，并访问全局量 LAB_0002c366，根据条件分支处理。
// 名称：FUN_0002c34c
// 地址：0x2c34c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002c34c(uint param_1,int param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  char *__s1_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;

  if (param_1 != 2) {
    if (param_1 != 4) {
      if (param_1 != 1) {
        if (6 < (int)param_1) goto LAB_0002c366;
LAB_0002c426:
        bVar5 = 3 < param_1;
        if (param_1 != 4) {
          bVar5 = param_1 != 0;
        }
        if (!bVar5 || (param_1 == 4 || param_1 == 1)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("d != acc_device_none && d != acc_device_default && d != acc_device_not_host"
                        ,
                        "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                        ,0xb6,"resolve_device");
        }
        goto LAB_0002c392;
      }
      if (DAT_0004241c != (char *)0x0) {
        param_1 = 2;
        puVar4 = &DAT_000423ec;
        do {
          __s1 = DAT_0004241c;
          puVar3 = (undefined4 *)*puVar4;
          if (puVar3 != (undefined4 *)0x0) {
            __s1_00 = (char *)*puVar3;
            iVar1 = strcmp(__s1_00,"nvptx");
            if (iVar1 == 0) {
              __s1_00 = "nvidia";
            }
            iVar1 = strcasecmp(__s1,__s1_00);
            if ((iVar1 == 0) && (iVar1 = (*(code *)puVar3[7])(), 0 < iVar1)) goto LAB_0002c426;
          }
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
          if (param_1 == 6) {
            if (param_2 != 0) {
              FUN_0002c2bc(&DAT_000423fc);
                    /* WARNING: Subroutine does not return */
              FUN_00019fd8("device type %s not supported",DAT_0004241c);
            }
            return 0;
          }
        } while( true );
      }
    }
    if ((DAT_000423f8 == 0) || (iVar1 = (**(code **)(DAT_000423f8 + 0x1c))(), iVar1 < 1)) {
      if (param_1 != 1) {
        if (param_2 != 0) {
          FUN_0002c2bc(&DAT_000423fc);
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("no device found");
        }
        return 0;
      }
      param_1 = 2;
    }
    else {
      param_1 = 5;
    }
  }
LAB_0002c392:
  if (*(int *)(&DAT_000423e4 + param_1 * 4) != 0) {
    return *(int *)(&DAT_000423e4 + param_1 * 4);
  }
LAB_0002c366:
  if (param_2 != 0) {
    FUN_0002c2bc(&DAT_000423fc);
    uVar2 = FUN_0002c2d8(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("device type %s not supported",uVar2);
  }
  return 0;
}
