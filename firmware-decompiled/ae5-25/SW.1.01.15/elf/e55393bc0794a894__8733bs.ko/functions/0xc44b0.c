// 功能：实现 pinmux_free_func_8733b：清理、释放相关资源或注销对象；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：pinmux_free_func_8733b
// 地址：0xc44b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_free_func_8733b(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","pinmux_free_func_8733b");
  switch(param_2) {
  case 0:
  case 1:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    return 0x77;
  case 2:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0xfe;
    break;
  case 3:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0xfd;
    break;
  case 4:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0xfb;
    break;
  case 5:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0xf7;
    break;
  case 6:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0xef;
    break;
  case 7:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0xdf;
    break;
  case 8:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0xbf;
    break;
  case 9:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) & 0x7f;
    break;
  case 10:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xfe;
    break;
  case 0xb:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xfd;
    break;
  case 0xc:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xfb;
    break;
  case 0xd:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xf7;
    break;
  case 0xe:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xef;
    break;
  case 0xf:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xdf;
    break;
  case 0x10:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0xbf;
    break;
  case 0x11:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) & 0x7f;
    break;
  default:
    return 0x50;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]func : %X\n",param_2);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","pinmux_free_func_8733b");
  return 0;
}
