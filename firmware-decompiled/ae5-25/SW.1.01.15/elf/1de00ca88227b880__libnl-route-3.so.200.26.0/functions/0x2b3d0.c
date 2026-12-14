// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data、nl_dump、c，使用字符串 "ntoh%c("，并访问全局量 DAT_0006e354，根据条件分支处理。
// 名称：FUN_0002b3d0
// 地址：0x2b3d0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002b3d0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  puVar2 = (undefined4 *)rtnl_ematch_data();
  uVar4 = (uint)*(byte *)((int)puVar2 + 10);
  if ((int)(uVar4 << 0x1b) < 0) {
    if ((uVar4 & 0xf) == 4) {
      uVar3 = 0x6c;
    }
    else {
      uVar3 = 0x73;
    }
    nl_dump(param_2,"ntoh%c(",uVar3);
    uVar4 = (uint)*(byte *)((int)puVar2 + 10);
  }
  nl_dump(param_2,"%s at %s+%u",*(undefined4 *)(&DAT_0006e354 + (uVar4 & 0xf) * 4),
          (&PTR_DAT_0006e348)[*(byte *)((int)puVar2 + 0xb) & 0xf],*(undefined2 *)(puVar2 + 2));
  if (puVar2[1] == 0) {
    bVar1 = *(byte *)((int)puVar2 + 10);
  }
  else {
    nl_dump(param_2," & 0x%x");
    bVar1 = *(byte *)((int)puVar2 + 10);
  }
  if ((int)((uint)bVar1 << 0x1b) < 0) {
    nl_dump(param_2,")");
  }
  nl_dump(param_2,&UNK_00051828,(&PTR_DAT_0006e368)[*(byte *)((int)puVar2 + 0xb) >> 4],*puVar2);
  return;
}
