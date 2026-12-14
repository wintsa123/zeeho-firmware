// 功能：实现 ns_name_unpack：处理相关业务逻辑；调用 coprocessor_movefromRt、memcpy、CARRY4，操作全局量 LAB_00016ea4，根据条件分支处理，包含循环遍历。
// 名称：ns_name_unpack
// 地址：0x16dcc
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_unpack(u_char *param_1,u_char *param_2,u_char *param_3,u_char *param_4,size_t param_5)

{
  byte *pbVar1;
  byte *__src;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_3 < param_1 || param_2 <= param_3) {
LAB_00016ea4:
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pbVar6 = (byte *)0xffffffff;
    *puVar3 = 0x5a;
  }
  else {
    __src = param_3 + 1;
    uVar2 = (uint)*param_3;
    pbVar6 = (byte *)0xffffffff;
    iVar4 = 0;
    pbVar1 = param_4;
    pbVar5 = param_3;
    if (uVar2 == 0) {
      pbVar6 = (byte *)0x1;
      *param_4 = *param_3;
    }
    else {
      do {
        if ((uVar2 & 0xc0) == 0) {
          pbVar7 = pbVar1 + uVar2 + 1;
          if ((param_4 + param_5 <= pbVar7) || (pbVar5 = __src + uVar2, param_2 <= pbVar5))
          goto LAB_00016ea4;
          *pbVar1 = (byte)uVar2;
          iVar4 = iVar4 + uVar2 + 1;
          memcpy(pbVar1 + 1,__src,uVar2);
        }
        else {
          if ((uVar2 & 0xc0) != 0xc0) {
            puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            *puVar3 = 0x5a;
            return -1;
          }
          if (param_2 <= __src) goto LAB_00016ea4;
          if ((int)pbVar6 < 0) {
            pbVar6 = __src + (1 - (int)param_3);
          }
          uVar2 = (uVar2 & 0x3f) << 8 | (uint)pbVar5[1];
          pbVar5 = param_1 + uVar2;
          if ((param_2 <= pbVar5 || CARRY4((uint)param_1,uVar2)) ||
             (iVar4 = iVar4 + 2, pbVar7 = pbVar1, (int)param_2 - (int)param_1 <= iVar4))
          goto LAB_00016ea4;
        }
        __src = pbVar5 + 1;
        uVar2 = (uint)*pbVar5;
        pbVar1 = pbVar7;
      } while (uVar2 != 0);
      *pbVar7 = *pbVar5;
      if ((int)pbVar6 < 0) {
        pbVar6 = __src + -(int)param_3;
      }
    }
  }
  return (int)pbVar6;
}
