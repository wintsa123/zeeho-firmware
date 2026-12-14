// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00015b10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000159fc
// 地址：0x159fc
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

int FUN_000159fc(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  uint local_c;

  local_c = 0;
  do {
    if (param_3 <= local_c) {
LAB_00015b10:
      if ((param_1[1] == 0) && (0x400 < (uint)param_1[4])) {
        fVar3 = (float)(**(code **)(*param_1 + 0x18))(param_1);
        if (fVar3 <= 0.95) {
          if (fVar3 < 0.05) {
            param_1[1] = 2;
          }
        }
        else {
          param_1[1] = 1;
        }
      }
      return param_1[1];
    }
    bVar1 = *(byte *)(*(int *)param_1[2] + (uint)*(byte *)(local_c + param_2));
    if (bVar1 < 0xfa) {
      param_1[9] = param_1[9] + 1;
    }
    else {
      if (bVar1 == 0xff) {
        param_1[1] = 2;
        goto LAB_00015b10;
      }
      if (bVar1 == 0xfe) {
        param_1[10] = param_1[10] + 1;
      }
    }
    if (((int)(uint)bVar1 < *(int *)(param_1[2] + 8)) &&
       (param_1[0xb] = param_1[0xb] + 1,
       (int)(uint)*(byte *)((int)param_1 + 0xd) < *(int *)(param_1[2] + 8))) {
      param_1[4] = param_1[4] + 1;
      if ((char)param_1[3] == '\x01') {
        uVar2 = (uint)*(byte *)(*(int *)(param_1[2] + 4) +
                               *(int *)(param_1[2] + 8) * (uint)bVar1 +
                               (uint)*(byte *)((int)param_1 + 0xd));
        param_1[uVar2 + 5] = param_1[uVar2 + 5] + 1;
      }
      else {
        uVar2 = (uint)*(byte *)(*(int *)(param_1[2] + 4) +
                               (uint)bVar1 +
                               *(int *)(param_1[2] + 8) * (uint)*(byte *)((int)param_1 + 0xd));
        param_1[uVar2 + 5] = param_1[uVar2 + 5] + 1;
      }
    }
    *(byte *)((int)param_1 + 0xd) = bVar1;
    local_c = local_c + 1;
  } while( true );
}
