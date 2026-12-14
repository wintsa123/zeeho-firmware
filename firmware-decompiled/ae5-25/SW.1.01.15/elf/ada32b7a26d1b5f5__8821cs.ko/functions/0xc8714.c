// 功能：实现 pinmux_free_func_8821c：清理、释放相关资源或注销对象；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：pinmux_free_func_8821c
// 地址：0xc8714
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_free_func_8821c(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","pinmux_free_func_8821c");
  switch(param_2) {
  case 0:
  case 10:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0xfe;
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) & 0xfe;
    break;
  case 1:
  case 6:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xef;
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) & 0xfd;
    break;
  case 2:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xfe;
    break;
  case 3:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xfd;
    break;
  case 4:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xfb;
    break;
  case 5:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xf7;
    break;
  case 7:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xdf;
    break;
  case 8:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xbf;
    break;
  case 9:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0x7f;
    break;
  case 0xb:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0xfd;
    break;
  case 0xc:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0xfb;
    break;
  case 0xd:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0xf7;
    break;
  case 0xe:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0xef;
    break;
  case 0xf:
  case 0x13:
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) & 0xf7;
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0xdf;
    break;
  case 0x10:
  case 0x12:
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) & 0xfb;
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0xbf;
    break;
  case 0x11:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) & 0x7f;
    break;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    return 0x77;
  default:
    return 0x50;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]func : %X\n",param_2);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","pinmux_free_func_8821c");
  return 0;
}
