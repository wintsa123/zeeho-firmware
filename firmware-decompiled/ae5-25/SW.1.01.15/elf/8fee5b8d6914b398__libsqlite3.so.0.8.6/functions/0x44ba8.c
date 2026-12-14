// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032260、FUN_000233f4、FUN_00040854、FUN_00042614、memset，操作全局量 LAB_00044c34、LAB_00044c06，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044ba8
// 地址：0x44ba8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00044ba8(int param_1,undefined1 *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_24;
  undefined1 *local_20;
  int local_1c;

  iVar6 = *(int *)(param_1 + 0xc);
  local_24 = 0;
  if (param_3 < 2) {
    iVar6 = FUN_00032260(0xfa67);
    return iVar6;
  }
  if (param_2 == (undefined1 *)0x0) {
    local_20 = (undefined1 *)FUN_000233f4(param_1,param_3);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x48);
    iVar3 = *(int *)(*(int *)(iVar2 + 0x1c) + 0xc);
    *(short *)(iVar2 + 0x1a) = *(short *)(iVar2 + 0x1a) + 1;
    *(int *)(*(int *)(iVar2 + 0x1c) + 0xc) = iVar3 + 1;
    local_20 = param_2;
  }
  local_1c = FUN_00040854(*(undefined4 *)(iVar6 + 0x48));
  if (local_1c == 0) {
    uVar4 = *(uint *)(*(int *)(iVar6 + 0x38) + 0x24);
    uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    uVar4 = uVar5 + 1;
    *(uint *)(*(int *)(iVar6 + 0x38) + 0x24) =
         uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
         uVar4 >> 0x18;
    if ((int)((uint)*(ushort *)(param_1 + 0x16) << 0x1d) < 0) {
      if ((local_20 != (undefined1 *)0x0) ||
         (local_1c = FUN_00042614(param_1,param_3,&local_20), local_1c == 0)) {
        local_1c = 0;
        local_1c = FUN_00040854(*(undefined4 *)(local_20 + 0x48));
        if (local_1c == 0) {
          memset(*(void **)(local_20 + 0x38),0,*(size_t *)(*(int *)(local_20 + 0x34) + 0x20));
          goto LAB_00044c34;
        }
      }
      goto LAB_00044c06;
    }
LAB_00044c34:
    if (*(char *)(param_1 + 0x11) != '\0') {
      FUN_0004449c(param_1,param_3,2,0,&local_1c);
      if (local_1c != 0) goto LAB_00044c06;
      local_1c = 0;
    }
    uVar4 = 0;
    iVar2 = local_1c;
    if (uVar5 != 0) {
      uVar4 = *(uint *)(*(int *)(iVar6 + 0x38) + 0x20);
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      local_1c = FUN_00042614(param_1,uVar4,&local_24,0);
      if (local_1c == 0) {
        uVar5 = *(uint *)(param_1 + 0x24) >> 2;
        uVar7 = *(uint *)(*(int *)(local_24 + 0x38) + 4);
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        if (uVar5 - 2 < uVar7) {
          local_1c = FUN_00032260(0xfa9c);
        }
        else {
          iVar2 = 0;
          if (uVar5 - 8 <= uVar7) goto LAB_00044c3a;
          iVar6 = FUN_00040854(*(undefined4 *)(local_24 + 0x48));
          local_1c = iVar6;
          if (iVar6 != 0) goto LAB_00044c06;
          uVar4 = uVar7 + 1;
          *(uint *)(*(int *)(local_24 + 0x38) + 4) =
               uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
          *(uint *)(*(int *)(local_24 + 0x38) + (uVar7 + 2) * 4) =
               param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
               param_3 >> 0x18;
          if ((local_20 != (undefined1 *)0x0) &&
             (-1 < (int)((uint)*(ushort *)(param_1 + 0x16) << 0x1d))) {
            iVar2 = *(int *)(local_20 + 0x48);
            if ((*(char *)(*(int *)(iVar2 + 0x10) + 0xd) == '\0') &&
               (((int)((uint)*(ushort *)(iVar2 + 0x18) << 0x1e) < 0 &&
                (*(int *)(*(int *)(iVar2 + 0x10) + 0x68) == 0)))) {
              *(ushort *)(iVar2 + 0x18) = *(ushort *)(iVar2 + 0x18) & 0xfffb | 0x10;
            }
          }
          puVar1 = *(uint **)(param_1 + 0x3c);
          if (puVar1 == (uint *)0x0) {
            uVar4 = *(uint *)(param_1 + 0x2c);
            puVar1 = (uint *)FUN_0001c53c(0x200,0);
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar4;
              *(uint **)(param_1 + 0x3c) = puVar1;
              goto LAB_00044d00;
            }
            iVar6 = 7;
            *(undefined4 *)(param_1 + 0x3c) = 0;
          }
          else {
LAB_00044d00:
            if (param_3 <= *puVar1) {
              iVar6 = FUN_0001ce78(puVar1,param_3);
            }
          }
          local_1c = iVar6;
        }
      }
      goto LAB_00044c06;
    }
LAB_00044c3a:
    local_1c = iVar2;
    if (local_20 == (undefined1 *)0x0) {
      local_1c = FUN_00042614(param_1,param_3,&local_20);
      if (local_1c != 0) goto LAB_00044c06;
      local_1c = 0;
    }
    local_1c = FUN_00040854(*(undefined4 *)(local_20 + 0x48));
    if (local_1c != 0) goto LAB_00044c06;
    **(uint **)(local_20 + 0x38) =
         uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
    *(undefined4 *)(*(int *)(local_20 + 0x38) + 4) = 0;
    *(uint *)(*(int *)(iVar6 + 0x38) + 0x20) =
         param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
         param_3 >> 0x18;
  }
  else {
LAB_00044c06:
    if (local_20 == (undefined1 *)0x0) goto LAB_00044c14;
  }
  *local_20 = 0;
  FUN_0004264c(*(undefined4 *)(local_20 + 0x48));
LAB_00044c14:
  if (local_24 != 0) {
    FUN_0004264c(*(undefined4 *)(local_24 + 0x48));
  }
  return local_1c;
}
