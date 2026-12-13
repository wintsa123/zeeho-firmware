// 功能：功能未能确认；可见将 param_1 写入 puVar3 偏移 2 处的操作。
// 名称：FUN_0001fbb4
// 地址：0x1fbb4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fbb4(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar1 = DAT_000d9228;
  puVar4 = &DAT_000d9228;
  do {
    puVar3 = puVar1;
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = FUN_0008b934(param_2);
      puVar3 = (undefined4 *)FUN_000976be(iVar2 + 0x2c);
LAB_0001fbf6:
      *puVar4 = puVar3;
      *(undefined1 *)(puVar3 + 2) = param_1;
      FUN_0008b908((int)puVar3 + 0x29,param_2);
      FUN_000907ae((int)puVar3 + 9,param_3,0x20);
      return;
    }
    iVar2 = FUN_0008b8ec((int)puVar3 + 0x29,param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_0008b8ec((int)puVar3 + 9,param_3), iVar2 == 0)) {
      *puVar4 = *puVar3;
      while ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar4;
      }
      *puVar3 = 0;
      goto LAB_0001fbf6;
    }
    puVar1 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}
