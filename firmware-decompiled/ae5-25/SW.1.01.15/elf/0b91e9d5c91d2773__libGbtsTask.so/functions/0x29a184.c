// 功能：实现 CsrAmGetChipVersionCfm：查询、读取或获取所需数据；调用 CsrAmGetBcValue、CsrAmIssueGetBuildId，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmGetChipVersionCfm
// 地址：0x29a184
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmGetChipVersionCfm(int param_1)

{
  undefined2 uVar1;

  if (*(short *)(*(int *)(param_1 + 8) + 6) == 0x281a) {
    uVar1 = CsrAmGetBcValue(*(int *)(param_1 + 8));
    *(undefined2 *)(param_1 + 0x12) = uVar1;
    CsrAmIssueGetBuildId();
    *(code **)(param_1 + 0x38) = CsrAmGetBuildIdCfm;
  }
  return;
}
