// 功能：实现 CsrAmGetBuildIdCfm：查询、读取或获取所需数据；调用 CsrAmGetBcValue、CsrAmRestoreSavedMessages，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmGetBuildIdCfm
// 地址：0x299c74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmGetBuildIdCfm(int param_1)

{
  undefined2 uVar1;

  if (*(short *)(*(int *)(param_1 + 8) + 6) == 0x2819) {
    uVar1 = CsrAmGetBcValue(*(int *)(param_1 + 8));
    *(undefined2 *)(param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0x38) = 0;
    CsrAmRestoreSavedMessages(param_1);
    return;
  }
  return;
}
