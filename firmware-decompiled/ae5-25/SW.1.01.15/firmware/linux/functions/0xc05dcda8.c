// 功能：配件 misc 设备 ioctl：按命令字分发，读取状态寄存器 0x4d07/0x4d08，GET 命令 0x41004d02/0x41004d03 等按 string id 从私有偏移 0x179/0x279 等字符串缓冲拷贝内容给用户，SET 命令处理主机下发数据，未知返回 -EINVAL。
// 名称：acc_ioctl
// 地址：0xc05dcda8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint acc_ioctl(int param_1,uint param_2,uint param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *__s;
  undefined1 auStack_90 [128];

  iVar4 = *(int *)(param_1 + 0x78);
  if (param_2 < 0x41004d07) {
    if (param_2 < 0x41004d01) {
      if (param_2 == 0x4d07) {
        return *(uint *)(iVar4 + 0x680);
      }
      if (param_2 == 0x4d08) {
        return *(uint *)(iVar4 + 0x684);
      }
    }
    else {
      switch(param_2) {
      case 0x41004d02:
        __s = (char *)(iVar4 + 0x179);
        break;
      case 0x41004d03:
        __s = (char *)(iVar4 + 0x279);
        break;
      case 0x41004d04:
        __s = (char *)(iVar4 + 0x379);
        break;
      case 0x41004d05:
        __s = (char *)(iVar4 + 0x479);
        break;
      case 0x41004d06:
        __s = (char *)(iVar4 + 0x579);
        break;
      default:
        __s = (char *)(iVar4 + 0x79);
      }
      if (__s != (char *)0x0) {
        sVar1 = strlen(__s);
        uVar3 = sVar1 + 1;
        uVar2 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
        if (!CARRY4(param_3,uVar3) && param_3 + uVar3 <= uVar2) {
          uVar2 = 0;
        }
        if ((uVar2 == 0) && (iVar4 = arm_copy_to_user(param_3,__s,uVar3), iVar4 == 0)) {
          return uVar3;
        }
        return 0xfffffff2;
      }
    }
  }
  return 0xffffffea;
}
