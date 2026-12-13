// 功能：功能未能确认；可见对 ffurl_close 的调用。
// 名称：avio_check
// 地址：0x2d660
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint avio_check(undefined4 param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int local_14 [2];

  uVar1 = FUN_0002d27c(local_14,param_1,param_2,0);
  cVar3 = '\x01';
  if (-1 < (int)uVar1) {
    pcVar2 = *(code **)(*(int *)(local_14[0] + 4) + 0x40);
    if (pcVar2 == (code *)0x0) {
      uVar1 = FUN_0002d530(local_14[0],0);
      uVar1 = uVar1 & (int)uVar1 >> 0x20;
      if (cVar3 == '\0') {
        uVar1 = param_2;
      }
    }
    else {
      uVar1 = (*pcVar2)(local_14[0],param_2);
    }
    ffurl_close(local_14[0]);
  }
  return uVar1;
}
