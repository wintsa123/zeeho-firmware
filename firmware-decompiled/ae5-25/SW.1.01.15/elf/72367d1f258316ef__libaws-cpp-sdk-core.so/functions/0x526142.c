// 功能：处理收到的告警：非 QUIC 时从输入 stuffer 取出告警级别和描述，记录并决定是否忽略；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00526142
// 地址：0x526142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00526142(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_a;
  undefined1 local_9;

  cVar1 = FUN_00525738(param_1);
  if (cVar1 == '\x01') {
    local_1f = *(undefined1 *)(param_1 + 0x602);
    local_a = 1;
    uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_1c = 0;
    local_20 = 1;
    local_9 = local_1f;
    iVar2 = FUN_004f3c00(&local_1c,&local_20,2);
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = FUN_004cb4f0(param_1,0x15,&local_1c);
      cVar1 = FUN_004fbab4(uVar3);
      if (cVar1 == '\x01') {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
