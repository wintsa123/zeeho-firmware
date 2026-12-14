// 功能：实现 png_set_filler：设置、写入或发送数据；调用 FUN_00017596，使用字符串 "png_set_filler is invalid for low bit depth g…"，并访问全局量 LAB_000230cc，根据条件分支处理。
// 名称：png_set_filler
// 地址：0x23072
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_filler(int param_1,undefined2 param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  char *pcVar3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1bc) << 0x10 < 0) {
      *(undefined2 *)(param_1 + 0x2a8) = param_2;
    }
    else {
      if (*(char *)(param_1 + 0x29f) == '\0') {
        if (*(byte *)(param_1 + 0x2a0) < 8) {
          pcVar3 = "png_set_filler is invalid for low bit depth gray output";
          goto LAB_000230cc;
        }
        uVar1 = 2;
      }
      else {
        if (*(char *)(param_1 + 0x29f) != '\x02') {
          pcVar3 = "png_set_filler: inappropriate color type";
LAB_000230cc:
          FUN_00017596(param_1,pcVar3);
          return;
        }
        uVar1 = 4;
      }
      *(undefined1 *)(param_1 + 0x2a4) = uVar1;
    }
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x8000;
    if (param_3 == 1) {
      uVar2 = *(uint *)(param_1 + 0x1c0) | 0x80;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x1c0) & 0xffffff7f;
    }
    *(uint *)(param_1 + 0x1c0) = uVar2;
  }
  return;
}
