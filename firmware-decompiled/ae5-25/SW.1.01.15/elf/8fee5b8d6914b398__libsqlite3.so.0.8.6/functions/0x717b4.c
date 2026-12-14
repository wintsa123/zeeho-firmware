// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_declare_vtab、x、FUN_00021ea8、FUN_0003e7ac、sqlite3_malloc，使用字符串 "CREATE TABLE x(input, token, start, end, posi…"，并访问全局量 LAB_0007184c，根据条件分支处理。
// 名称：FUN_000717b4
// 地址：0x717b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000717b4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
                undefined4 param_6)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *__dest;
  char *__s;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_2c [2];

  local_2c[0] = 0;
  iVar1 = sqlite3_declare_vtab(param_1,"CREATE TABLE x(input, token, start, end, position)");
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = param_3 + -3;
  if (iVar1 == 0) {
    iVar4 = 7;
    __s = "simple";
    puVar3 = (undefined4 *)0x0;
LAB_0007184c:
    iVar4 = FUN_00021ea8(param_2,__s,iVar4);
    if ((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 8), iVar4 == 0)) {
      iVar4 = 0;
      iVar1 = 1;
      FUN_0003e7ac(param_6,"unknown tokenizer: %s",__s);
    }
    else {
      if (iVar1 < 1) {
        iVar1 = 1;
      }
      iVar1 = (**(code **)(iVar4 + 4))(iVar1 + -1,puVar3 + 1,local_2c);
      if (iVar1 == 0) {
        puVar5 = (undefined4 *)sqlite3_malloc(0x14);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar5[3] = iVar4;
          puVar5[4] = local_2c[0];
          *param_5 = puVar5;
          goto LAB_0007187e;
        }
        iVar1 = 7;
      }
    }
  }
  else {
    if (iVar1 < 1) {
      puVar3 = (undefined4 *)sqlite3_malloc(iVar1 * 4);
      if (puVar3 == (undefined4 *)0x0) goto LAB_000718ba;
      iVar4 = 7;
      __s = "simple";
      goto LAB_0007184c;
    }
    puVar5 = (undefined4 *)(param_4 + param_3 * 4);
    iVar4 = 0;
    puVar3 = (undefined4 *)(param_4 + 0xc);
    do {
      puVar8 = puVar3 + 1;
      sVar2 = strlen((char *)*puVar3);
      iVar4 = iVar4 + 1 + sVar2;
      puVar3 = puVar8;
    } while (puVar5 != puVar8);
    puVar3 = (undefined4 *)sqlite3_malloc(param_3 * 4 + -0xc + iVar4);
    __dest = puVar3 + param_3 + -3;
    puVar8 = puVar3 + -1;
    puVar6 = (undefined4 *)(param_4 + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      do {
        sVar2 = strlen((char *)*puVar6);
        puVar8 = puVar8 + 1;
        *puVar8 = __dest;
        puVar7 = puVar6 + 1;
        memcpy(__dest,(void *)*puVar6,sVar2 + 1);
        FUN_00019b68(__dest);
        __dest = (undefined4 *)((int)__dest + sVar2 + 1);
        puVar6 = puVar7;
      } while (puVar5 != puVar7);
      __s = (char *)*puVar3;
      sVar2 = strlen(__s);
      iVar4 = sVar2 + 1;
      goto LAB_0007184c;
    }
LAB_000718ba:
    puVar3 = (undefined4 *)0x0;
    iVar1 = 7;
    iVar4 = 0;
  }
  if (local_2c[0] != 0) {
    (**(code **)(iVar4 + 8))();
  }
LAB_0007187e:
  sqlite3_free(puVar3);
  return iVar1;
}
