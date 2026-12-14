// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c59c、FUN_00021ea8、FUN_00021c46、FUN_000221e4、FUN_00021d28，操作全局量 LAB_000200ac、LAB_000200e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fff8
// 地址：0x1fff8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001fff8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int local_20;
  undefined4 local_1c;

  if (*(int *)(param_1 + 4) != 0) {
    local_20 = param_1;
    local_1c = param_2;
    iVar1 = FUN_0001c59c();
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x14) != *(int *)(iVar1 + 0x40)) {
        *(int *)(param_1 + 0x14) = *(int *)(iVar1 + 0x40);
      }
    }
    iVar1 = param_1 + 0x10;
    local_20 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    local_1c = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = &QListData::shared_null;
    FUN_00021ea8((QString *)&local_1c);
    if (*(undefined4 **)(param_1 + 8) != &QArrayData::shared_null) {
      if (*(undefined4 **)(param_1 + 0xc) != &QArrayData::shared_null) {
LAB_000200ac:
        if (local_20 == 0) {
          return;
        }
        if (local_20 == *(int *)(param_1 + 4)) {
          return;
        }
        iVar2 = FUN_00021c46();
        if (((iVar2 != 0) &&
            (iVar2 = operator==((QString *)(local_20 + 0x1c),(QString *)(param_1 + 8)), iVar2 != 0))
           && (iVar2 = operator==((QString *)(local_20 + 0x28),(QString *)(param_1 + 0xc)),
              iVar2 != 0)) {
          FUN_000221e4(iVar1,&local_20);
        }
        iVar2 = *(int *)(local_20 + 0x14);
        if ((iVar2 == 0) && (iVar2 = *(int *)(local_20 + 0xc), iVar2 == 0)) goto code_r0x00020126;
        goto LAB_000200e6;
      }
LAB_00020064:
      if (local_20 == 0) {
        return;
      }
      if (local_20 == *(int *)(param_1 + 4)) {
        return;
      }
      iVar2 = FUN_00021c46();
      if (iVar2 != 0) {
        local_1c = *(undefined4 *)(local_20 + 0x1c);
        FUN_00021d28();
        iVar2 = operator==((QString *)&local_1c,(QString *)(param_1 + 8));
        FUN_00021dbe((QString *)&local_1c);
        if (iVar2 != 0) {
          FUN_000221e4(iVar1,&local_20);
        }
      }
      iVar2 = *(int *)(local_20 + 0x14);
      if ((iVar2 == 0) && (iVar2 = *(int *)(local_20 + 0xc), iVar2 == 0)) goto code_r0x000200f0;
      goto LAB_000200a4;
    }
    for (; local_20 != 0; local_20 = *(int *)(local_20 + 0xc)) {
      FUN_000221e4(iVar1,&local_20);
    }
  }
  return;
code_r0x00020126:
  iVar4 = iVar2;
  if ((int)((uint)*(byte *)(local_20 + 0x2c) << 0x1e) < 0) {
    iVar4 = *(int *)(local_20 + 0x10);
  }
  bVar3 = false;
  iVar2 = iVar4;
  while ((iVar2 != 0 && (*(int *)(param_1 + 4) != iVar2))) {
    local_20 = *(int *)(iVar2 + 0xc);
    if (local_20 != 0) {
      goto LAB_000200ac;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1e) < 0) {
      local_20 = *(int *)(iVar2 + 0x10);
    }
    bVar3 = true;
    iVar2 = local_20;
  }
  local_20 = iVar4;
  if (bVar3) {
LAB_000200e6:
    local_20 = iVar2;
  }
  goto LAB_000200ac;
code_r0x000200f0:
  iVar4 = iVar2;
  if ((int)((uint)*(byte *)(local_20 + 0x2c) << 0x1e) < 0) {
    iVar4 = *(int *)(local_20 + 0x10);
  }
  bVar3 = false;
  iVar2 = iVar4;
  while ((iVar2 != 0 && (*(int *)(param_1 + 4) != iVar2))) {
    local_20 = *(int *)(iVar2 + 0xc);
    if (local_20 != 0) {
      goto LAB_00020064;
    }
    if ((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1e) < 0) {
      local_20 = *(int *)(iVar2 + 0x10);
    }
    bVar3 = true;
    iVar2 = local_20;
  }
  local_20 = iVar4;
  if (bVar3) {
LAB_000200a4:
    local_20 = iVar2;
  }
  goto LAB_00020064;
}
