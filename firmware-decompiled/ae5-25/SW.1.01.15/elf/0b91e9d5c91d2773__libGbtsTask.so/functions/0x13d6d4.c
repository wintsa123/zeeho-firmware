// 功能：功能未能确认；可见复制指定字节数的内存、比较两个字符串的操作。
// 名称：FUN_0013d6d4
// 地址：0x13d6d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013d6d4(char *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_94;
  undefined2 auStack_90 [58];
  int local_1c;

  iVar3 = 0;
  local_1c = __stack_chk_guard;
  memcpy(&local_94,&DAT_0046db0c,0x78);
  do {
    iVar2 = strcmp(param_1,(char *)(&local_94)[iVar3 * 2]);
    if (iVar2 == 0) {
      uVar1 = auStack_90[iVar3 * 4];
      goto LAB_0013d70a;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xf);
  uVar1 = 0;
LAB_0013d70a:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
