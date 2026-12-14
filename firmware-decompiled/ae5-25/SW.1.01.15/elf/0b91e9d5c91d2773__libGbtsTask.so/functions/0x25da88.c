// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0025db0a、LAB_0025db1a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025da88
// 地址：0x25da88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025da88(ushort *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;

  uVar1 = param_1[2];
  uVar4 = uVar1 & 0x7fff;
  param_1[2] = (ushort)uVar4;
  iVar2 = __stack_chk_guard;
  if ((uVar1 & 0x7fff) != 0) {
    puVar5 = param_1 + 4;
    do {
      while ((uVar3 = uVar4 & 7, uVar3 == 1 && ((param_2 & 1) != 0))) {
        param_1[2] = param_1[2] & 0xfffe;
LAB_0025db0a:
        CsrPmemFree(*(undefined4 *)puVar5);
        uVar4 = uVar4 >> 3;
        puVar5[0] = 0;
        puVar5[1] = 0;
        puVar5 = puVar5 + 2;
        if (uVar4 == 0) goto LAB_0025db1a;
      }
      if ((uVar3 - 2 < 4) && ((param_2 & 2) != 0)) {
        *param_1 = *param_1 & 0xff00;
        param_1[2] = param_1[2] & ~(ushort)(uVar3 << (uVar3 * 3 - 3 & 0xff));
        if (uVar3 != 3) goto LAB_0025db0a;
      }
      uVar4 = uVar4 >> 3;
      puVar5 = puVar5 + 2;
    } while (uVar4 != 0);
  }
LAB_0025db1a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
