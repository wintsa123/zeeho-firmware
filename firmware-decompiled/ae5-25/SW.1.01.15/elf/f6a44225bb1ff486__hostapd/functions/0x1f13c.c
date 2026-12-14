// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f0bc、FUN_0001e8f8、FUN_000337a0、FUN_00081878，使用字符串 "RADIUS DAS: No matching session found"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f13c
// 地址：0x1f13c
// 组件：hostapd
// 反编译器：Ghidra 12.2

byte FUN_0001f13c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  int local_14;

  iVar2 = FUN_0001f0bc(param_1 + 8);
  if (iVar2 == 0) {
    iVar2 = FUN_0001e8f8(param_1,param_2,&local_14);
    if (iVar2 == 0) {
      if (local_14 == 0) {
        FUN_000337a0(2,"RADIUS DAS: No matching session found");
        bVar3 = 2;
      }
      else {
        FUN_000337a0(2,"RADIUS DAS: Multiple sessions match - not supported");
        bVar3 = 3;
      }
    }
    else {
      FUN_000337a0(2,"RADIUS DAS: Found a matching session %02x:%02x:%02x:%02x:%02x:%02x - CoA",
                   *(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 10)
                   ,*(undefined1 *)(iVar2 + 0xb),*(undefined1 *)(iVar2 + 0xc),
                   *(undefined1 *)(iVar2 + 0xd));
      bVar3 = 0;
      if (*(byte **)(param_2 + 0x34) != (byte *)0x0) {
        bVar1 = **(byte **)(param_2 + 0x34);
        bVar3 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          FUN_00081878(param_1,iVar2,bVar3);
        }
        else {
          FUN_000337a0(2,"HS 2.0: Unexpected Terms and Conditions filtering required in CoA-Request"
                      );
          bVar3 = 4;
        }
      }
    }
  }
  else {
    bVar3 = 1;
  }
  return bVar3;
}
