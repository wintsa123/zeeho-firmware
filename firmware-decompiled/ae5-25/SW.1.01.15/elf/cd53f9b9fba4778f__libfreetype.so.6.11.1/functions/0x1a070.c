// 功能：实现 FT_Stream_ReadAt：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_ReadAt
// 地址：0x1a070
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_ReadAt(int *param_1,uint param_2,void *param_3,uint param_4)

{
  uint __n;

  if (param_2 < (uint)param_1[1]) {
    if ((code *)param_1[5] == (code *)0x0) {
      __n = param_1[1] - param_2;
      if (param_4 <= __n) {
        __n = param_4;
      }
      memcpy(param_3,(void *)(*param_1 + param_2),__n);
    }
    else {
      __n = (*(code *)param_1[5])();
    }
    param_1[2] = param_2 + __n;
    if (param_4 <= __n) {
      return 0;
    }
  }
  return 0x55;
}
