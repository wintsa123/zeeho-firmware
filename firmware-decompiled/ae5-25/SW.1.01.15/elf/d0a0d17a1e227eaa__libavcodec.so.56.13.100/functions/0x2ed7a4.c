// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc418、FUN_002cc650、FUN_002cc140，读写参数对象字段。
// 名称：FUN_002ed7a4
// 地址：0x2ed7a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002ed7a4(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined1 auStack_180 [64];
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [72];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined1 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;

  local_a4 = *(undefined4 *)((int)param_2 + param_3 + 4);
  local_68 = *(undefined4 *)((int)param_2 + param_3 * 5);
  local_74 = param_2[param_3 + 1];
  local_70 = *(undefined1 *)(param_2 + param_3 + 2);
  local_64 = *(undefined4 *)((int)param_2 + param_3 * 5 + 4);
  local_84 = *(undefined4 *)((int)param_2 + param_3 * 3 + 4);
  local_80 = *(undefined1 *)((int)param_2 + param_3 * 3 + 8);
  local_78 = param_2[param_3];
  local_94 = *(undefined4 *)((int)param_2 + param_3 * 2 + 4);
  local_90 = *(undefined1 *)((int)param_2 + param_3 * 2 + 8);
  local_88 = *(undefined4 *)((int)param_2 + param_3 * 3);
  local_a0 = *(undefined1 *)((int)param_2 + param_3 + 8);
  local_98 = *(undefined4 *)((int)param_2 + param_3 * 2);
  local_b8 = *param_2;
  uStack_b4 = param_2[1];
  local_b0 = *(undefined1 *)(param_2 + 2);
  local_a8 = *(undefined4 *)((int)param_2 + param_3);
  local_34 = param_2[param_3 * 2 + 1];
  local_40 = *(undefined1 *)((int)param_2 + param_3 * 7 + 8);
  local_44 = *(undefined4 *)((int)param_2 + param_3 * 7 + 4);
  local_30 = *(undefined1 *)(param_2 + param_3 * 2 + 2);
  local_60 = *(undefined1 *)((int)param_2 + param_3 * 5 + 8);
  local_58 = *(undefined4 *)((int)param_2 + param_3 * 6);
  local_38 = param_2[param_3 * 2];
  local_48 = *(undefined4 *)((int)param_2 + param_3 * 7);
  local_54 = *(undefined4 *)((int)param_2 + param_3 * 6 + 4);
  local_50 = *(undefined1 *)((int)param_2 + param_3 * 6 + 8);
  FUN_002cc418(auStack_100,&local_b8,8,0x10,9);
  FUN_002cc650(auStack_180,(int)&local_b8 + 1,8,0x10);
  FUN_002cc650(auStack_140,auStack_100,8);
  FUN_002cc140(param_1,(int)&local_b8 + 1,auStack_100,auStack_180,auStack_140,param_3,0x10,8,8,8,8);
  return;
}
