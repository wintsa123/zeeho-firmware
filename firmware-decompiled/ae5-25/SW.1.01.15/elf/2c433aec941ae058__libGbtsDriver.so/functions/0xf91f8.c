// 功能：QCA6125 补丁 0x33b78，初始化 32 字节共享工作区并写入上下文，按输入长度启动块处理并保存进度。
// 名称：FUN_000f91f8
// 地址：0xf91f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33b78 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_000f91f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,uint param_6)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  func_0x000554e8(_DAT_00033c70,0x20);
  puVar2 = _DAT_00033c78;
  uStack_2c = _DAT_00033c74;
  (*(code *)*_DAT_00033c78)(_DAT_00033c74,param_4,param_3);
  puVar1 = _DAT_00033c70;
  uStack_38 = (uint)uStack_38._2_2_ << 0x10;
  uStack_34 = CONCAT22(uStack_34._2_2_,(short)param_6);
  if (param_5 != 0) {
    *_DAT_00033c70 = 9;
    (*(code *)*puVar2)(puVar1 + 1,0xd,uStack_2c);
    uStack_38._0_2_ = CONCAT11((undefined1)uStack_34,uStack_34._1_1_);
    (*(code *)*_DAT_00033c78)(puVar1 + 0xe,2,&uStack_38);
    (*(code *)*_DAT_00033c7c)(puVar1,puVar1,param_5);
  }
  uVar3 = uStack_24;
  puVar1 = _DAT_00033c70;
  if (*(ushort *)(_DAT_00033c70 + 0x1e) < param_6) {
    uStack_38 = 0x14;
    puStack_30 = _DAT_00033c70;
    uStack_34 = param_5;
    uVar4 = FUN_000f8dec(uStack_24,uStack_20,param_6);
    *(undefined2 *)(puVar1 + 0x1e) = uVar4;
  }
  if (param_6 <= *(ushort *)(puVar1 + 0x1e)) {
    FUN_000f9088(uVar3,uStack_2c,param_5);
  }
  return *(undefined2 *)(puVar1 + 0x1e);
}
