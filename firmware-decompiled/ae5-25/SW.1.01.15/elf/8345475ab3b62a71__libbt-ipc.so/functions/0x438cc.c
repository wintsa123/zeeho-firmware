// 功能：把参数节点的副本作为引用节点加入指定键名的 cJSON 对象，并为节点复制键字符串。
// 名称：cJSON_AddItemReferenceToObject
// 地址：0x438cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_AddItemReferenceToObject(int param_1,char *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  size_t sVar2;
  void *__dest;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;

  puVar3 = (undefined8 *)(*DAT_000d7644)(0x28);
  if (puVar3 != (undefined8 *)0x0) {
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = uVar4;
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar3 + 0xc) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar3 + 2) = 0;
    *(undefined4 *)((int)puVar3 + 0x14) = uVar4;
    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)puVar3 + 0x1c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined4 *)((int)puVar3 + 0x24) = uVar4;
    puVar7 = param_3;
    puVar1 = puVar3;
    do {
      puVar8 = puVar1;
      puVar6 = puVar7;
      puVar7 = puVar6 + 4;
      uVar9 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *(undefined4 *)puVar8 = *puVar6;
      *(undefined4 *)((int)puVar8 + 4) = uVar9;
      *(undefined4 *)(puVar8 + 1) = uVar4;
      *(undefined4 *)((int)puVar8 + 0xc) = uVar5;
      puVar1 = puVar8 + 2;
    } while (puVar7 != param_3 + 8);
    uVar4 = puVar6[5];
    *(undefined4 *)(puVar8 + 2) = *puVar7;
    *(undefined4 *)((int)puVar8 + 0x14) = uVar4;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 4) = 0;
    *(uint *)((int)puVar3 + 0xc) = *(uint *)((int)puVar3 + 0xc) | 0x100;
  }
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  if (*(int *)(puVar3 + 4) != 0) {
    (*DAT_000d7648)();
  }
  sVar2 = strlen(param_2);
  __dest = (void *)(*DAT_000d7644)(sVar2 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,sVar2 + 1);
  }
  *(void **)(puVar3 + 4) = __dest;
  if (puVar3 != (undefined8 *)0x0) {
    puVar7 = *(undefined4 **)(param_1 + 8);
    if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
      *(undefined8 **)(param_1 + 8) = puVar3;
      return;
    }
    do {
      puVar6 = puVar7;
      puVar7 = (undefined4 *)*puVar6;
    } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
    *puVar6 = puVar3;
    *(undefined4 **)((int)puVar3 + 4) = puVar6;
  }
  return;
}
