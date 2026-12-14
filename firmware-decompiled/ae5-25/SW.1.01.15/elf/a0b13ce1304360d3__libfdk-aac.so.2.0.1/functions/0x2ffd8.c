// 功能：实现 aacEncoder_GetParam：查询、读取或获取所需数据；调用 FUN_0002de8c，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：aacEncoder_GetParam
// 地址：0x2ffd8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint aacEncoder_GetParam(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  if (param_1 != 0) {
    if (param_2 == 0x203) {
      return *(uint *)(param_1 + 0xfc);
    }
    if (param_2 < 0x204) {
      if (param_2 < 0x109) {
        if (0xff < param_2) {
          switch(param_2) {
          case 0x101:
            if (*(int *)(param_1 + 0xf0) == 0) {
              return *(uint *)(param_1 + 0xdc);
            }
            return 0xffffffff;
          case 0x102:
            if (*(uint *)(param_1 + 0xf0) == 6) {
              return 0;
            }
            return *(uint *)(param_1 + 0xf0);
          case 0x103:
            return *(uint *)(param_1 + 0x60);
          case 0x104:
            return (*(uint *)(param_1 + 0x108) & 0xffff) >> 0xf;
          case 0x105:
            return *(uint *)(param_1 + 0x104);
          case 0x106:
            goto switchD_00030004_caseD_106;
          case 0x107:
            return *(uint *)(param_1 + 0xf8);
          case 0x108:
            iVar2 = *(int *)(param_1 + 0xe8);
            if (iVar2 != 0x84 && (iVar2 != 0x1d && iVar2 != 5)) {
              if (iVar2 != 0x27) {
                return 0;
              }
              if ((*(uint *)(param_1 + 0x108) & 0x8000) == 0) {
                return 0;
              }
            }
            return *(uint *)(param_1 + 0x124);
          default:
            return *(uint *)(param_1 + 0xe8);
          }
        }
      }
      else if (param_2 == 0x200) {
        return (uint)*(byte *)(param_1 + 300);
      }
    }
    else if (param_2 < 0x307) {
      if (param_2 < 0x300) {
        if (param_2 == 0x207) {
          uVar1 = *(uint *)(param_1 + 0x28);
          if (uVar1 == 0xffffffff) {
            return 0xffffffff;
          }
          if ((int)uVar1 < (int)*(uint *)(param_1 + 0xdc)) {
            return *(uint *)(param_1 + 0xdc);
          }
          return uVar1;
        }
      }
      else {
        switch(param_2) {
        case 0x300:
          return *(uint *)(param_1 + 0x30);
        case 0x301:
          return (uint)*(byte *)(param_1 + 0x89);
        case 0x302:
          uVar1 = FUN_0002de8c(*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0x30),
                               *(undefined1 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x124));
          return uVar1;
        case 0x303:
          return (uint)*(byte *)(param_1 + 0x35);
        case 0x304:
          return *(uint *)(param_1 + 0x120);
        case 0x306:
          return (uint)*(byte *)(param_1 + 0x37);
        }
      }
    }
    else {
      if (param_2 == 0x600) {
        if (*(int *)(param_1 + 0x144) == 0) {
          return 0;
        }
        return (uint)*(byte *)(param_1 + 0x40);
      }
      if (param_2 == 0xff00) {
        return *(uint *)(param_1 + 0x23c);
      }
      if (param_2 == 0x500) {
        return *(uint *)(param_1 + 0x110);
      }
    }
  }
  return 0;
switchD_00030004_caseD_106:
  if (*(uint *)(param_1 + 0x100) != 1) {
    return *(uint *)(param_1 + 0x100);
  }
  if (*(int *)(param_1 + 0x108) << 6 < 0) {
    return 0x80;
  }
  return 1;
}
