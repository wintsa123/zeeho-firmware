// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_000527b0、free，操作全局量 DAT_0010c3e3、UNK_0010c3fb，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052a74
// 地址：0x52a74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00052a74(undefined1 *param_1,void *param_2,void *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *__ptr;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  void *pvVar8;
  void *local_20;
  undefined1 *local_1c;

  pvVar8 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  __ptr = malloc((int)param_3 + 0x27);
  if (__ptr == (undefined8 *)0x0) {
    iVar7 = -1;
  }
  else {
    local_20 = (void *)((int)__ptr + 0x27);
    *__ptr = 0;
    *(undefined8 *)((int)__ptr + 4) = 0;
    puVar2 = (undefined4 *)((int)__ptr + 0xc);
    puVar3 = &DAT_0010c3e3;
    do {
      puVar6 = puVar3;
      puVar5 = puVar2;
      uVar4 = puVar6[1];
      *puVar5 = *puVar6;
      puVar5[1] = uVar4;
      puVar2 = puVar5 + 2;
      puVar3 = puVar6 + 2;
    } while (puVar6 + 2 != (undefined4 *)&UNK_0010c3fb);
    uVar1 = *(undefined1 *)((int)puVar6 + 10);
    iVar7 = (int)local_20 + (int)param_3;
    *(undefined2 *)(puVar5 + 2) = 0xc;
    *(undefined1 *)((int)puVar5 + 10) = uVar1;
    memcpy(local_20,param_2,(size_t)param_3);
    local_1c = param_1;
    iVar7 = FUN_000527b0(&local_1c,param_1 + 0x100,__ptr,&local_20,iVar7,pvVar8);
    if (iVar7 == 0) {
      if (param_1 == local_1c) {
        param_1[1] = 0;
        *param_1 = 0x2e;
      }
      else if (local_1c[-1] == '.') {
        local_1c[-1] = 0;
      }
    }
    free(__ptr);
  }
  return iVar7;
}
