// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c464
// 地址：0x15c464
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c464(char *param_1,undefined2 *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    *param_2 = 0;
    puVar3 = (undefined1 *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    if ((sVar2 & 0xffff) == 0) {
      uVar6 = 3;
      uVar7 = 0;
      uVar5 = 3;
      sVar2 = 0;
    }
    else {
      uVar4 = (sVar2 & 0xffff) + 4;
      uVar5 = uVar4 & 0xffff;
      uVar7 = (undefined1)(uVar5 >> 8);
      uVar6 = (undefined1)uVar4;
      sVar2 = uVar5 - 3;
    }
    *param_2 = (short)uVar5;
    puVar3 = (undefined1 *)CsrPmemAlloc(uVar5);
    puVar3[1] = uVar7;
    puVar3[2] = uVar6;
    *puVar3 = 0x42;
    memcpy(puVar3 + 3,param_1,sVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
