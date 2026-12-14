// 功能：实现 FT_Stroker_BeginSubPath：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stroker_BeginSubPath
// 地址：0x204fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stroker_BeginSubPath(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;

  *(undefined1 *)(param_1 + 5) = 1;
  uVar1 = param_2[1];
  param_1[2] = *param_2;
  param_1[3] = uVar1;
  *(char *)((int)param_1 + 0x15) = (char)param_3;
  if (param_1[0xc] == 0) {
    bVar2 = false;
    if (param_3 != 0) {
      bVar2 = param_1[0xb] == 0;
    }
  }
  else {
    bVar2 = true;
  }
  *(bool *)(param_1 + 10) = bVar2;
  uVar1 = param_2[1];
  param_1[7] = *param_2;
  param_1[8] = uVar1;
  *param_1 = 0;
  return 0;
}
