// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202cdb8、FUN_4202c04c、FUN_4202caa0，使用字符串 "type %s %d not a basic type "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4202cf24
// 地址：0x4202cf24
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202cf24(int *param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,int *param_6
                 )

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_1c [2];

  iVar7 = *param_1;
  local_1c[0] = param_2;
  switch(param_3) {
  case 0x62:
  case 0x68:
  case 0x69:
  case 0x75:
    uVar5 = param_2 + 3U & 0xfffffffc;
    local_1c[0] = uVar5 + 4;
    *param_4 = *(uint *)(iVar7 + uVar5);
    if (param_5 != 0x6c) {
      uVar5 = *param_4;
      *param_4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
    }
    break;
  default:
    uVar2 = FUN_4202cdb8(param_3);
    FUN_4202c04c("type %s %d not a basic type\n",uVar2,param_3);
    break;
  case 100:
  case 0x74:
  case 0x78:
    uVar5 = param_2 + 7U & 0xfffffff8;
    if (param_5 == 0x6c) {
      uVar4 = ((uint *)(iVar7 + uVar5))[1];
      *param_4 = *(uint *)(iVar7 + uVar5);
      param_4[1] = uVar4;
    }
    else {
      uVar4 = *(uint *)(iVar7 + uVar5);
      uVar6 = *(uint *)(iVar7 + uVar5 + 4);
      *param_4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18;
      param_4[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
    }
    local_1c[0] = uVar5 + 8;
    break;
  case 0x67:
    bVar1 = *(byte *)(iVar7 + param_2);
    *param_4 = iVar7 + param_2 + 1;
    local_1c[0] = bVar1 + 1 + param_2 + 1;
    break;
  case 0x6e:
  case 0x71:
    uVar5 = param_2 + 1U & 0xfffffffe;
    *(ushort *)param_4 = *(ushort *)(iVar7 + uVar5);
    if (param_5 != 0x6c) {
      *(ushort *)param_4 = (ushort)*param_4 << 8 | (ushort)*param_4 >> 8;
    }
    local_1c[0] = uVar5 + 2;
    break;
  case 0x6f:
  case 0x73:
    iVar3 = FUN_4202caa0(param_1,param_2,param_5,local_1c);
    *param_4 = iVar7 + local_1c[0];
    local_1c[0] = iVar3 + 1 + local_1c[0];
    break;
  case 0x79:
    local_1c[0] = param_2 + 1;
    *(undefined1 *)param_4 = *(undefined1 *)(iVar7 + param_2);
  }
  if (param_6 != (int *)0x0) {
    *param_6 = local_1c[0];
  }
  return;
}
