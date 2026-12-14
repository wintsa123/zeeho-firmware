// 功能：处理两字节读取请求，将记录编号存入 0x200003c9 并选择 NvM 数据块，失败时提交状态响应。
// 名称：FUN_08038fe8
// 地址：0x8038fe8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08038fe8(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 2) {
    DAT_200003c9 = *(undefined1 *)(param_1 + 1);
    switch(DAT_200003c9) {
    case 1:
      iVar1 = FUN_080324a8(10,&DAT_20007a48);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
      break;
    case 2:
      iVar1 = FUN_080324a8(0xc,&DAT_20007a2c);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
      break;
    case 3:
      iVar1 = FUN_080324a8(0xb,&DAT_20007a60);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
      break;
    case 4:
      iVar1 = FUN_080324a8(0x12,&DAT_20007a00);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
      break;
    default:
      FUN_08038af4(DAT_200003c8,3);
      break;
    case 6:
      iVar1 = FUN_080324a8(3,&DAT_200079e8);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
      break;
    case 7:
      iVar1 = FUN_080324a8(0xd,&DAT_20007a14);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
      break;
    case 8:
      iVar1 = FUN_080324a8(0xe,&DAT_20007a20);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
      break;
    case 0xe:
      iVar1 = FUN_080324a8(0xf,&DAT_200079f8);
      FUN_0803b908(100);
      if (iVar1 == 0) {
        DAT_200003d9 = 1;
      }
      else {
        FUN_08038af4(DAT_200003c8,2);
      }
    }
  }
  else {
    FUN_08038af4(DAT_200003c8,2);
  }
  return;
}
