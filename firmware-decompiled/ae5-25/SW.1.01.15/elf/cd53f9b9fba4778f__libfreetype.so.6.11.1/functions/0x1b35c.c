// 功能：实现 FT_Stream_ExtractFrame：查询、读取或获取所需数据；调用 FT_Stream_EnterFrame，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stream_ExtractFrame
// 地址：0x1b35c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_ExtractFrame(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FT_Stream_EnterFrame();
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}
