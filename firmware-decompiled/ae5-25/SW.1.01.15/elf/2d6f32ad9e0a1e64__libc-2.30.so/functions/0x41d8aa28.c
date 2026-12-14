// 功能：内部函数：中止执行流程或报告断言失败；调用 strcmp、__assert_fail，使用字符串 "=INTERNAL->ucs4"，并访问全局量 DAT_41e611e4，根据条件分支处理。
// 名称：FUN_41d8aa28
// 地址：0x41d8aa28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d8aa28(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *__s2;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar6 = 0;
  __s2 = "=INTERNAL->ucs4";
  while( true ) {
    iVar5 = strcmp(param_1,__s2);
    if (iVar5 == 0) {
      param_2[7] = 0;
      param_2[8] = 0;
      iVar5 = iVar6 * 0x10;
      *param_2 = 0;
      param_2[1] = 0;
      uVar8 = (&DAT_41e611e4)[iVar6 * 4];
      uVar7 = (&DAT_41e611e8)[iVar6 * 4];
      cVar1 = (&DAT_41e611ec)[iVar5];
      cVar2 = (&DAT_41e611ed)[iVar5];
      cVar3 = (&DAT_41e611ee)[iVar5];
      cVar4 = (&DAT_41e611ef)[iVar5];
      param_2[0xd] = 0;
      param_2[5] = uVar8;
      param_2[6] = uVar7;
      param_2[9] = (int)cVar1;
      param_2[10] = (int)cVar2;
      param_2[0xb] = (int)cVar3;
      param_2[0xc] = (int)cVar4;
      return;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 0xc) break;
    __s2 = *(char **)(&UNK_41e611e0 + iVar6 * 0x10);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("cnt < sizeof (map) / sizeof (map[0])","gconv_builtin.c",0x46,
                "__gconv_get_builtin_trans");
}
