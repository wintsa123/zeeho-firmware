// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__cxx11::string::_M_construct<char*>、std::__cxx11::string::_M_append、memcpy、operator_delete，操作全局量 LAB_00068be8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068b90
// 地址：0x68b90
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

uint * FUN_00068b90(uint *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  uint *local_40;
  uint local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar5 = (int *)*param_2;
  *param_1 = (uint)(param_1 + 2);
  iVar3 = *piVar5;
  std::__cxx11::string::_M_construct<char*>(param_1,iVar3,piVar5[1] + iVar3,0);
  puVar6 = (undefined4 *)param_2[3];
  if (puVar6 != (undefined4 *)0x0) {
    do {
      std::operator+((string *)local_58,(string *)*puVar6);
      puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)local_58,*param_1);
      puVar2 = puVar1 + 2;
      if ((uint *)*puVar1 == puVar2) {
        local_38 = *puVar2;
        uStack_34 = puVar1[3];
        uStack_30 = puVar1[4];
        uStack_2c = puVar1[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar1[2];
        local_40 = (uint *)*puVar1;
      }
      local_3c = puVar1[1];
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = puVar2;
      puVar2 = (uint *)*param_1;
      puVar1[1] = 0;
      if (local_40 == &local_38) {
        if (local_3c != 0) {
          if (local_3c == 1) {
            *(undefined1 *)puVar2 = (undefined1)local_38;
            puVar2 = (uint *)*param_1;
          }
          else {
            memcpy(puVar2,&local_38,local_3c);
            puVar2 = (uint *)*param_1;
          }
        }
        param_1[1] = local_3c;
        *(undefined1 *)((int)puVar2 + local_3c) = 0;
      }
      else {
        *param_1 = (uint)local_40;
        param_1[1] = local_3c;
        if (param_1 + 2 == puVar2) {
          param_1[2] = local_38;
        }
        else {
          uVar4 = param_1[2];
          param_1[2] = local_38;
          if (puVar2 != (uint *)0x0) {
            local_40 = puVar2;
            local_38 = uVar4;
            goto LAB_00068be8;
          }
        }
        local_40 = &local_38;
      }
LAB_00068be8:
      local_3c = 0;
      *(undefined1 *)local_40 = 0;
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      puVar6 = (undefined4 *)puVar6[3];
    } while (puVar6 != (undefined4 *)0x0);
  }
  return param_1;
}
