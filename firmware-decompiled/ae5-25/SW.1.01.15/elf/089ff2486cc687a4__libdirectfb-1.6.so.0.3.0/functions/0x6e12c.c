// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug，使用字符串 "CollectEventStatistics"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0006e12c
// 地址：0x6e12c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0006e12c(int *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  uint uVar1;

  *param_1 = *param_1 + param_4;
  switch(param_2) {
  case 1:
    param_1[1] = param_1[1] + param_4;
    switch(*param_3) {
    case 1:
      param_1[6] = param_4 + param_1[6];
      break;
    case 2:
      param_1[7] = param_4 + param_1[7];
      break;
    case 3:
      param_1[8] = param_4 + param_1[8];
      break;
    case 4:
      param_1[9] = param_4 + param_1[9];
      break;
    case 5:
      param_1[10] = param_4 + param_1[10];
      break;
    default:
      if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("CollectEventStatistics","idirectfbinputbuffer.c",0x477,
                            "unknown input event type 0x%08x\n",*param_3);
      }
    }
    break;
  case 2:
    param_1[2] = param_1[2] + param_4;
    uVar1 = *param_3;
    if (uVar1 == 0x100) {
      param_1[0x11] = param_4 + param_1[0x11];
      return;
    }
    if (uVar1 < 0x101) {
      switch(uVar1) {
      case 1:
        param_1[0xb] = param_4 + param_1[0xb];
        break;
      case 2:
        param_1[0xc] = param_4 + param_1[0xc];
        break;
      case 3:
        param_1[0x19] = param_4 + param_1[0x19];
        break;
      case 4:
        param_1[0xd] = param_4 + param_1[0xd];
        break;
      default:
        goto switchD_0006e1f0_caseD_5;
      case 8:
        param_1[0xe] = param_4 + param_1[0xe];
        break;
      case 0x10:
        param_1[0xf] = param_4 + param_1[0xf];
        break;
      case 0x20:
        param_1[0x10] = param_4 + param_1[0x10];
      }
    }
    else {
      if (uVar1 == 0x40000) {
        param_1[0x15] = param_4 + param_1[0x15];
        return;
      }
      if (uVar1 < 0x40001) {
        if (uVar1 == 0x10000) {
          param_1[0x13] = param_4 + param_1[0x13];
          return;
        }
        if (uVar1 == 0x20000) {
          param_1[0x14] = param_4 + param_1[0x14];
          return;
        }
        if (uVar1 == 0x200) {
          param_1[0x12] = param_4 + param_1[0x12];
          return;
        }
      }
      else {
        if (uVar1 == 0x100000) {
          param_1[0x17] = param_4 + param_1[0x17];
          return;
        }
        if (uVar1 == 0x200000) {
          param_1[0x18] = param_4 + param_1[0x18];
          return;
        }
        if (uVar1 == 0x80000) {
          param_1[0x16] = param_4 + param_1[0x16];
          return;
        }
      }
switchD_0006e1f0_caseD_5:
      if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("CollectEventStatistics","idirectfbinputbuffer.c",0x4bc,
                            "unknown window event type 0x%08x\n",uVar1);
      }
    }
    break;
  case 3:
    param_1[3] = param_4 + param_1[3];
    break;
  case 4:
    param_1[4] = param_4 + param_1[4];
    return;
  case 5:
    param_1[5] = param_1[5] + param_4;
    uVar1 = *param_3;
    if (uVar1 == 0x80) {
      param_1[0x21] = param_4 + param_1[0x21];
      return;
    }
    if (uVar1 < 0x81) {
      if (uVar1 < 0x21) {
        if (uVar1 != 0) {
          switch(uVar1) {
          case 1:
            param_1[0x1a] = param_4 + param_1[0x1a];
            return;
          case 2:
            param_1[0x1b] = param_4 + param_1[0x1b];
            return;
          case 4:
            param_1[0x1c] = param_4 + param_1[0x1c];
            return;
          case 8:
            param_1[0x1d] = param_4 + param_1[0x1d];
            return;
          case 0x10:
            param_1[0x1e] = param_4 + param_1[0x1e];
            return;
          case 0x20:
            param_1[0x1f] = param_4 + param_1[0x1f];
            return;
          }
        }
      }
      else if (uVar1 == 0x40) {
        param_1[0x20] = param_4 + param_1[0x20];
        return;
      }
    }
    else {
      if (uVar1 == 0x800) {
        param_1[0x24] = param_4 + param_1[0x24];
        return;
      }
      if (uVar1 < 0x801) {
        if (uVar1 == 0x200) {
          param_1[0x23] = param_4 + param_1[0x23];
          return;
        }
        if (uVar1 == 0x400) {
          param_1[0x25] = param_4 + param_1[0x25];
          return;
        }
        if (uVar1 == 0x100) {
          param_1[0x22] = param_4 + param_1[0x22];
          return;
        }
      }
      else {
        if (uVar1 == 0x2000) {
          param_1[0x27] = param_4 + param_1[0x27];
          return;
        }
        if (uVar1 == 0x4000) {
          param_1[0x28] = param_4 + param_1[0x28];
          return;
        }
        if (uVar1 == 0x1000) {
          param_1[0x26] = param_4 + param_1[0x26];
          return;
        }
      }
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("CollectEventStatistics","idirectfbinputbuffer.c",0x505,
                          "unknown video provider event type 0x%08x\n",uVar1);
    }
    break;
  default:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("CollectEventStatistics","idirectfbinputbuffer.c",0x50e,
                          "unknown event class 0x%08x\n",param_2);
    }
  }
  return;
}
