// 功能：实现 nl_object_clone：中止执行流程或报告断言失败；调用 FUN_0001d6c4、nl_object_alloc、fprintf、__assert_fail、memcpy，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nl_object_clone
// 地址：0x1d8f4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_object_clone(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;

  if (param_1 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  iVar1 = nl_object_alloc(iVar7);
  if (iVar1 == 0) {
    return 0;
  }
  __n = *(int *)(iVar7 + 4) - 0x28;
  if ((int)__n < 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0x80,"nl_object_clone");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/object.c",0x80,"nl_object_clone");
  }
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  *(undefined4 *)(iVar1 + 4) = uVar5;
  if (__n == 0) {
    pcVar6 = *(code **)(iVar7 + 0x14);
    if (pcVar6 == (code *)0x0) {
      return iVar1;
    }
  }
  else {
    memcpy((void *)(iVar1 + 0x28),(void *)(param_1 + 0x28),__n);
    pcVar6 = *(code **)(iVar7 + 0x14);
    if (pcVar6 == (code *)0x0) {
      if (*(int *)(iVar7 + 0x10) != 0) {
        fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/object.c",0x8f,"nl_object_clone");
                    /* WARNING: Subroutine does not return */
        __assert_fail("0","lib/object.c",0x8f,"nl_object_clone");
      }
      return iVar1;
    }
  }
  iVar3 = (*pcVar6)(iVar1,param_1);
  iVar7 = iVar1;
  if (iVar3 < 0) {
    iVar7 = 0;
    nl_object_free(iVar1);
  }
  return iVar7;
}
