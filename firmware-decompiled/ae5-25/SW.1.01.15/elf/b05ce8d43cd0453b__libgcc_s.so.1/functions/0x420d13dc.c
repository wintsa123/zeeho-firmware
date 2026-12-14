// 功能：实现 __subvdi3：中止执行流程或报告断言失败；调用 SBORROW4、abort，根据条件分支处理。
// 名称：__subvdi3
// 地址：0x420d13dc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __subvdi3(uint param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_1 - param_3;
  iVar3 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if (param_4 < 0) {
    bVar1 = (int)((iVar3 - param_2) - (uint)(uVar2 < param_1)) < 0 !=
            (SBORROW4(iVar3,param_2) != SBORROW4(iVar3 - param_2,(uint)(uVar2 < param_1)));
  }
  else if ((int)((param_2 - iVar3) - (uint)(param_1 < uVar2)) < 0 ==
           (SBORROW4(param_2,iVar3) != SBORROW4(param_2 - iVar3,(uint)(param_1 < uVar2)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
