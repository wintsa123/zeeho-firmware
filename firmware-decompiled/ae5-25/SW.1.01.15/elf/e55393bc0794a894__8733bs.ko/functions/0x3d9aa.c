// 功能：实现 UpdateBrateTbl：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：UpdateBrateTbl
// 地址：0x3d9aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void UpdateBrateTbl(undefined4 param_1,int param_2)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_2 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    switch(*pbVar1 & 0x7f) {
    case 2:
    case 4:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x18:
    case 0x30:
      *pbVar1 = *pbVar1 | 0x80;
    }
  } while (pbVar1 != (byte *)(param_2 + 0xf));
  return;
}
