// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：FUN_420555e0
// 地址：0x420555e0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420555e0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1e4) == 0) {
    switch(param_2) {
    default:
      *(char **)(param_1 + 0x1e4) = "unexpected zlib return code";
      return;
    case 1:
      *(char **)(param_1 + 0x1e4) = "unexpected end of LZ stream";
      return;
    case 2:
      *(char **)(param_1 + 0x1e4) = "missing LZ dictionary";
      return;
    case 0xfffffff9:
      *(char **)(param_1 + 0x1e4) = "unexpected zlib return";
      break;
    case 0xfffffffa:
      *(char **)(param_1 + 0x1e4) = "unsupported zlib version";
      return;
    case 0xfffffffb:
      *(char **)(param_1 + 0x1e4) = "truncated";
      return;
    case 0xfffffffc:
      *(char **)(param_1 + 0x1e4) = "insufficient memory";
      return;
    case 0xfffffffd:
      *(char **)(param_1 + 0x1e4) = "damaged LZ stream";
      return;
    case 0xfffffffe:
      *(char **)(param_1 + 0x1e4) = "bad parameters to zlib";
      return;
    case 0xffffffff:
      *(char **)(param_1 + 0x1e4) = "zlib IO error";
      return;
    }
  }
  return;
}
