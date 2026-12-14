// 功能：实现 gcsRECT_IsOfEqualSize：检查条件或比较数据并返回判断结果；操作全局量 DAT_0005552c，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gcsRECT_IsOfEqualSize
// 地址：0x1f96c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcsRECT_IsOfEqualSize(int *param_1,int *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_3 == (uint *)0x0)) {
    uVar1 = 0xffffffff;
    DAT_0005552c = DAT_0005552c + 2;
  }
  else {
    if (param_1[2] - *param_1 == param_2[2] - *param_2) {
      uVar2 = (uint)(param_1[3] - param_1[1] == param_2[3] - param_2[1]);
    }
    else {
      uVar2 = 0;
    }
    uVar1 = 0;
    DAT_0005552c = DAT_0005552c + 1;
    *param_3 = uVar2;
    DAT_0005552c = DAT_0005552c + 1;
  }
  return uVar1;
}
