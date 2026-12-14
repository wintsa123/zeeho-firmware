// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、strtol，使用字符串 "%u:%u:%u.%u"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007becc
// 地址：0x7becc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007becc(char *param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  piVar4 = &local_1c;
  iVar1 = __isoc99_sscanf(param_1,"%u:%u:%u.%u",&local_28,&local_24,&local_20,&local_1c);
  if (iVar1 == 4) {
    return (local_28 * 0xe10 + local_24 * 0x3c + local_20) * 100 + local_1c;
  }
  iVar1 = __isoc99_sscanf(param_1,"%u:%u:%u",&local_28,&local_24,&local_20,piVar4);
  if (iVar1 == 3) {
    local_1c = (local_28 * 0xe10 + local_24 * 0x3c + local_20) * 100;
  }
  else {
    piVar3 = &local_1c;
    iVar1 = __isoc99_sscanf(param_1,"%u:%u.%u",&local_24,&local_20,&local_1c,piVar4);
    if (iVar1 == 3) {
      return (local_24 * 0x3c + local_20) * 100 + local_1c;
    }
    iVar1 = __isoc99_sscanf(param_1,"%u:%u",&local_24,&local_20,piVar3,piVar4);
    if (iVar1 == 2) {
      local_1c = (local_24 * 0x3c + local_20) * 100;
    }
    else {
      iVar1 = __isoc99_sscanf(param_1,"%u.%u",&local_20,&local_1c,piVar3,piVar4);
      if (iVar1 != 2) {
        lVar2 = strtol(param_1,(char **)0x0,10);
        return lVar2 * 100;
      }
      local_1c = local_20 * 100 + local_1c;
    }
  }
  return local_1c;
}
