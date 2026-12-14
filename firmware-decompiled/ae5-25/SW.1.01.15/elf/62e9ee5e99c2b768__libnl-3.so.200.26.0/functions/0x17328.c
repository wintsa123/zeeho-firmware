// 功能：内部函数：中止执行流程或报告断言失败；调用 nla_type、fprintf、__assert_fail、nla_len、nla_data，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 LAB_00017376，根据条件分支处理。
// 名称：FUN_00017328
// 地址：0x17328
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017328(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = nla_type();
  if (param_2 < iVar1 || iVar1 < 0) {
LAB_00017376:
    uVar2 = 0;
  }
  else {
    iVar1 = iVar1 * 6;
    iVar6 = param_3 + iVar1;
    uVar4 = (uint)*(ushort *)(param_3 + iVar1);
    if (0xf < uVar4) {
      fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/attr.c",0xca,"validate_nla");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/attr.c",0xca,"validate_nla");
    }
    uVar5 = (uint)*(ushort *)(iVar6 + 2);
    if (uVar5 == 0) {
      if (uVar4 != 0) {
        uVar5 = (uint)*(ushort *)(&DAT_00020618 + uVar4 * 2);
        goto LAB_00017360;
      }
      nla_len(param_1);
LAB_0001736a:
      if ((*(short *)(iVar6 + 4) == 0) ||
         (iVar3 = nla_len(param_1), iVar3 <= (int)(uint)*(ushort *)(iVar6 + 4))) {
        if (*(short *)(param_3 + iVar1) == 5) {
          iVar1 = nla_data(param_1);
          iVar6 = nla_len(param_1);
          if (*(char *)(iVar1 + iVar6 + -1) != '\0') {
            return 0xfffffff9;
          }
        }
        goto LAB_00017376;
      }
    }
    else {
LAB_00017360:
      uVar4 = nla_len(param_1);
      if (uVar5 <= uVar4) goto LAB_0001736a;
    }
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}
