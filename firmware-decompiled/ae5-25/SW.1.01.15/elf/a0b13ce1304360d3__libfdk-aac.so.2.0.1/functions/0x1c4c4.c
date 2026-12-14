// 功能：实现 aacDecoder_AncDataGet：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xe24、0xe4c，返回处理结果。
// 名称：aacDecoder_AncDataGet
// 地址：0x1c4c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacDecoder_AncDataGet(int param_1,uint param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(param_1 + 0xe24);
  *param_3 = 0;
  *param_4 = 0;
  if ((param_2 < 7) && ((int)param_2 < *(int *)(param_1 + 0xe4c))) {
    iVar2 = piVar1[param_2 + 2];
    *param_3 = *piVar1 + iVar2;
    *param_4 = piVar1[param_2 + 3] - iVar2;
  }
  return 0;
}
