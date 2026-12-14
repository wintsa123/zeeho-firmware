// 功能：实现 FT_Request_Size：检查条件或比较数据并返回判断结果；调用 FT_Request_Metrics、FT_Match_Size、FT_Select_Size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Request_Size
// 地址：0x1903c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Request_Size(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_14 [2];

  if (param_1 == 0) {
    return 0x23;
  }
  if ((((param_2 == (uint *)0x0) || ((int)param_2[1] < 0)) || ((int)param_2[2] < 0)) ||
     (4 < *param_2)) {
    return 6;
  }
  pcVar2 = *(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0xc) + 0x58);
  if (pcVar2 == (code *)0x0) {
    if ((*(uint *)(param_1 + 8) & 3) != 2) {
      FT_Request_Metrics();
      return 0;
    }
    iVar1 = FT_Match_Size(param_1,param_2,0,local_14);
    if (iVar1 == 0) {
      iVar1 = FT_Select_Size(param_1,local_14[0]);
    }
  }
  else {
    iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x58));
  }
  return iVar1;
}
