// 功能：实现 FT_Stream_TryRead：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_TryRead
// 地址：0x1a0c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

size_t FT_Stream_TryRead(int *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint __n;
  uint uVar1;

  uVar1 = param_1[2];
  if (uVar1 < (uint)param_1[1]) {
    if ((code *)param_1[5] == (code *)0x0) {
      __n = param_1[1] - uVar1;
      if (param_3 <= __n) {
        __n = param_3;
      }
      memcpy(param_2,(void *)(*param_1 + uVar1),__n);
    }
    else {
      __n = (*(code *)param_1[5])(param_1,uVar1,param_2,param_3,param_4);
    }
    param_1[2] = param_1[2] + __n;
  }
  else {
    __n = 0;
  }
  return __n;
}
