// 功能：实现 aacDecoder_GetLibInfo：查询、读取或获取所需数据；调用 FUN_00084f60、FUN_000685c8、FUN_0005cda8、FUN_0009a390、FUN_00099cc4，使用字符串 "%d.%d.%d"，根据条件分支处理，包含循环遍历。
// 名称：aacDecoder_GetLibInfo
// 地址：0x1de9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacDecoder_GetLibInfo(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_00084f60();
  FUN_000685c8(param_1);
  FUN_0005cda8(param_1);
  FUN_0009a390(param_1);
  FUN_00099cc4(param_1);
  FUN_00096d28(param_1);
  FUN_00048e00(param_1);
  puVar1 = param_1 + 0x222;
  do {
    if (param_1[3] == 0) {
      param_1[3] = 3;
      param_1[4] = 0x3000000;
      FUN_000a8a8c(param_1 + 6,"%d.%d.%d",3,0,0);
      param_1[1] = "Nov 26 2021";
      param_1[2] = "17:33:25";
      param_1[5] = 0x1a4ffff;
      *param_1 = "AAC Decoder Lib";
      return 0;
    }
    param_1 = param_1 + 0xe;
  } while (puVar1 != param_1);
  return 0xffffffff;
}
