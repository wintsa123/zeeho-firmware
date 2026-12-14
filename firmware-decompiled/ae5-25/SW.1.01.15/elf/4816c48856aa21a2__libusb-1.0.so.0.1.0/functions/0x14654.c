// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00014654
// 地址：0x14654
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00014654(undefined4 *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;

  cVar2 = *param_2;
  if (cVar2 == '\0') {
    return 0;
  }
  puVar4 = param_1;
  do {
    switch(cVar2) {
    case 'b':
      *(undefined1 *)param_3 = *(undefined1 *)puVar4;
      cVar2 = param_2[1];
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      break;
    case 'd':
      uVar5 = (uint)param_3 & 1;
      if (param_4 == 0) {
        *(undefined4 *)((int)param_3 + uVar5) = *puVar4;
      }
      else {
        *(undefined4 *)((int)param_3 + uVar5) = *puVar4;
      }
      cVar2 = param_2[1];
      param_3 = (undefined4 *)((int)param_3 + uVar5 + 4);
      puVar4 = puVar4 + 1;
      break;
    case 'u':
      uVar3 = puVar4[2];
      uVar6 = puVar4[1];
      uVar1 = puVar4[3];
      *param_3 = *puVar4;
      param_3[1] = uVar6;
      param_3[2] = uVar3;
      param_3[3] = uVar1;
      cVar2 = param_2[1];
      param_3 = param_3 + 4;
      puVar4 = puVar4 + 4;
      break;
    case 'w':
      uVar5 = (uint)param_3 & 1;
      if (param_4 == 0) {
        *(undefined2 *)((int)param_3 + uVar5) = *(undefined2 *)puVar4;
      }
      else {
        *(undefined2 *)((int)param_3 + uVar5) = *(undefined2 *)puVar4;
      }
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      param_3 = (undefined4 *)((int)param_3 + uVar5 + 2);
    default:
      cVar2 = param_2[1];
    }
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return (int)puVar4 - (int)param_1;
}
