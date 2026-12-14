// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00053118、SSL_CTX_remove_session、FUN_00025410，操作全局量 LAB_0002d5a0、LAB_0002d5a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d560
// 地址：0x2d560
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d560(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;

  iVar2 = ((int *)param_1[1])[0x19];
  if ((((*(int *)(iVar2 + 0x30) << 0x1c < 0) ||
       (iVar3 = *(int *)param_1[1], iVar3 == 0x10000 || iVar3 < 0x304)) && (3 < param_1[0x1a] - 1U))
     && (param_1[0x113] != 1)) {
    iVar2 = (**(code **)(iVar2 + 0x28))(param_3);
    if (*param_1 != 0x300 || iVar2 != 0x46) {
LAB_0002d5a0:
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      uVar4 = (undefined1)iVar2;
      goto LAB_0002d5a6;
    }
  }
  else {
    iVar2 = FUN_00053118();
    if (*param_1 != 0x300 || iVar2 != 0x46) goto LAB_0002d5a0;
  }
  uVar4 = 0x28;
LAB_0002d5a6:
  if ((param_2 == 2) && ((SSL_SESSION *)param_1[0x11d] != (SSL_SESSION *)0x0)) {
    SSL_CTX_remove_session((SSL_CTX *)param_1[0x172],(SSL_SESSION *)param_1[0x11d]);
  }
  iVar2 = param_1[0x1f];
  *(char *)(iVar2 + 0xec) = (char)param_2;
  *(undefined1 *)(iVar2 + 0xed) = uVar4;
  *(undefined4 *)(iVar2 + 0xe8) = 1;
  iVar2 = FUN_00025410(param_1 + 0x18e);
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002d5ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1[1] + 0x40))(param_1);
    return uVar1;
  }
  return 0xffffffff;
}
