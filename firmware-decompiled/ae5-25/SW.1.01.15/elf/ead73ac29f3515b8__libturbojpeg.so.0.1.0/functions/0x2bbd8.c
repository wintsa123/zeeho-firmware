// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0002bbfe。
// 名称：FUN_0002bbd8
// 地址：0x2bbd8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002bbd8(int *param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;

  if ((((param_3 < 0xc) || (*param_2 != 'A')) || (param_2[1] != 'd')) ||
     (((param_2[2] != 'o' || (param_2[3] != 'b')) || (param_2[4] != 'e')))) {
    iVar6 = *param_1;
    *(undefined4 *)(iVar6 + 0x14) = 0x4e;
    *(uint *)(iVar6 + 0x18) = param_4 + param_3;
                    /* WARNING: Could not recover jumptable at 0x0002bbfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 4))(param_1,1);
    return;
  }
  cVar1 = param_2[7];
  cVar2 = param_2[8];
  cVar5 = param_2[5];
  bVar3 = param_2[0xb];
  iVar6 = *param_1;
  cVar4 = param_2[6];
  *(uint *)(iVar6 + 0x20) = (uint)CONCAT11(param_2[9],param_2[10]);
  *(uint *)(iVar6 + 0x24) = (uint)bVar3;
  *(undefined4 *)(iVar6 + 0x14) = 0x4c;
  *(uint *)(iVar6 + 0x18) = (uint)CONCAT11(cVar5,cVar4);
  *(uint *)(iVar6 + 0x1c) = (uint)CONCAT11(cVar1,cVar2);
  (**(code **)(iVar6 + 4))(param_1,1);
  *(byte *)(param_1 + 0x4a) = bVar3;
  param_1[0x49] = 1;
  return;
}
