// 功能：实现 DNSServiceRegister：初始化、分配或创建对象并建立所需关联；调用 FUN_00011dd4、strlen、FUN_00011568、DNSServiceRefDeallocate、put_uint32，操作全局量 LAB_000129e8，根据条件分支处理，读写参数对象字段。
// 名称：DNSServiceRegister
// 地址：0x12888
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceRegister(int *param_1,int param_2,undefined4 param_3,char *param_4,char *param_5,
                      char *param_6,char *param_7,undefined2 param_8,ushort param_9,char *param_10,
                      int param_11,undefined4 param_12)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *local_30;
  int local_2c [2];

  uVar8 = (uint)param_9;
  if ((param_1 == (int *)0x0) || (param_5 == (char *)0x0)) {
LAB_000129e8:
    iVar1 = -0x10004;
  }
  else {
    if (param_4 == (char *)0x0) {
      param_4 = "";
    }
    if (param_6 == (char *)0x0) {
      param_6 = "";
    }
    if (param_7 == (char *)0x0) {
      param_7 = "";
    }
    if (param_10 == (char *)0x0) {
      param_10 = "";
    }
    if (param_11 == 0) {
      uVar7 = 0;
      if (param_2 << 0x1c < 0) goto LAB_000129e8;
    }
    else {
      uVar7 = 0x11a4d;
    }
    iVar1 = FUN_00011dd4(param_1,param_2,5,uVar7,param_11,param_12);
    if (iVar1 == 0) {
      local_2c[0] = 8;
      sVar2 = strlen(param_4);
      sVar3 = strlen(param_5);
      sVar4 = strlen(param_6);
      sVar5 = strlen(param_7);
      local_2c[0] = sVar5 + uVar8 + 0x10 + sVar2 + sVar3 + sVar4;
      iVar1 = FUN_00011568(5,local_2c,&local_30,*(int *)(*param_1 + 4) != 0,*param_1);
      if (iVar1 == 0) {
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
        iVar1 = -0x10003;
      }
      else {
        if (param_11 == 0) {
          *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
        }
        put_uint32(param_2,&local_30);
        put_uint32(param_3,&local_30);
        put_string(param_4,&local_30);
        put_string(param_5,&local_30);
        put_string(param_6,&local_30);
        put_string(param_7,&local_30);
        puVar6 = local_30 + 1;
        *local_30 = (char)param_8;
        local_30 = local_30 + 2;
        *puVar6 = (char)((ushort)param_8 >> 8);
        put_uint16(uVar8,&local_30);
        put_rdata(uVar8,param_10,&local_30);
        iVar1 = FUN_00011b14(iVar1,*param_1);
        if (iVar1 != 0) {
          DNSServiceRefDeallocate(*param_1);
          *param_1 = 0;
        }
      }
    }
  }
  return iVar1;
}
