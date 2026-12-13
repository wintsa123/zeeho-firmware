// 功能：功能未能确认；通过二分查找取得记录索引，检查对应描述指针并处理相关字段。调用方含 0x8040fa4。
// 名称：FUN_0802e284
// 地址：0x802e284
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0802e284(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uStack_25;
  undefined4 local_24;
  ushort local_1e;
  undefined2 local_1c;
  undefined1 local_19 [5];

  iVar3 = FUN_0802e21c(param_1,&local_1e);
  if (iVar3 == 1) {
    puVar4 = *(undefined1 **)(&DAT_080575dc + (uint)local_1e * 0xc);
    if (puVar4 == (undefined1 *)0x0) {
      uVar2 = 2;
    }
    else {
      uVar2 = *puVar4;
      iVar3 = FUN_0802ee4c(uVar2,1);
      bVar1 = puVar4[3];
      if (bVar1 < 9) {
        local_19[0] = (undefined1)param_2;
        FUN_0802eab4(local_19,1,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else if (bVar1 < 0x11) {
        local_1c = (undefined2)param_2;
        FUN_0802eab4(&local_1c,2,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else {
        local_24 = param_2;
        FUN_0802eab4(&local_24,3,*(undefined4 *)(iVar3 + 0x14),puVar4[2],puVar4[3],0,&uStack_25);
      }
      uVar2 = FUN_0802e334(uVar2,*(undefined4 *)(iVar3 + 0x14));
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
