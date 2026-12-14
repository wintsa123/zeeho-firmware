// 功能：实现 td_ta_tsd_iter：处理相关业务逻辑；调用 write、FUN_000130e4、FUN_00012d4c、ps_pdread、FUN_00013280，使用字符串 "td_ta_tsd_iter "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_ta_tsd_iter
// 地址：0x1171c
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_ta_tsd_iter(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *local_48;
  int iStack_44;
  undefined4 *local_40;
  code *local_3c;
  uint local_34;
  int local_30;
  undefined4 local_2c [2];

  local_3c = param_2;
  if (DAT_00025190 != 0) {
    write(2,"td_ta_tsd_iter\n",0xf);
  }
  puVar6 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar6) {
        local_48 = &local_34;
        local_34 = 0;
        iVar2 = FUN_000130e4(param_1,param_1 + 0x4d,0x22,1);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar4 = param_1[0x4c];
        uVar5 = local_34 & ~((int)local_34 >> 0x20);
        if ((int)local_34 < 0) {
          uVar5 = local_34 + 7;
        }
        iVar7 = param_1[0x4e] * ((int)uVar5 >> 3);
        iVar1 = -(iVar7 + 7U & 0xfffffff8);
        iVar2 = (int)local_2c + iVar1 + -0x14;
        if (uVar4 == 0) {
          iVar3 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x21,param_1 + 0x4c);
          if (iVar3 != 0) {
            return 1;
          }
          uVar4 = param_1[0x4c];
        }
        local_34 = uVar4;
        iVar7 = ps_pdread(param_1[2],uVar4,iVar2,iVar7);
        if (iVar7 != 0) {
          return 1;
        }
        if (param_1[0x4e] != 0) {
          local_40 = param_1 + 0x54;
          uVar4 = 0;
          do {
            *(int **)((int)local_2c + iVar1 + -0x18) = &local_30;
            *(int *)((int)local_2c + iVar1 + -0x1c) = iVar2;
            iVar7 = FUN_00013280(param_1,param_1 + 0x51,0x24,0);
            if (iVar7 != 0) {
              return iVar7;
            }
            if (local_30 << 0x1f < 0) {
              *(undefined4 **)((int)local_2c + iVar1 + -0x18) = local_2c;
              puVar6 = local_40;
              *(int *)((int)local_2c + iVar1 + -0x1c) = iVar2;
              iVar7 = FUN_00013280(param_1,puVar6,0x25);
              if (iVar7 != 0) {
                return iVar7;
              }
              iVar7 = (*local_3c)(uVar4,local_2c[0],param_3);
              if (iVar7 != 0) {
                return 0xf;
              }
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + ((int)uVar5 >> 3);
          } while (uVar4 < (uint)param_1[0x4e]);
        }
        return 0;
      }
      puVar6 = (undefined4 *)*puVar6;
    } while ((undefined4 **)puVar6 != &DAT_0002506c);
  }
  return 8;
}
