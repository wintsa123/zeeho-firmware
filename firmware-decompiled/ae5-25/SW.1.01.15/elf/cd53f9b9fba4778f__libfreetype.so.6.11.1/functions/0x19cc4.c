// 功能：实现 FT_Outline_Copy：复制、移动或整理数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Outline_Copy
// 地址：0x19cc4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Outline_Copy(int *param_1,int *param_2)

{
  if ((param_1 == (int *)0x0 || param_2 == (int *)0x0) || (*param_1 != *param_2)) {
    return 6;
  }
  if (param_1 != param_2) {
    memcpy((void *)param_2[1],(void *)param_1[1],(int)*(short *)((int)param_1 + 2) << 3);
    memcpy((void *)param_2[2],(void *)param_1[2],(int)*(short *)((int)param_1 + 2));
    memcpy((void *)param_2[3],(void *)param_1[3],(int)(short)*param_1 << 1);
    param_2[4] = param_1[4] & 0xfffffffeU | param_2[4] & 1U;
  }
  return 0;
}
