// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00098fae、FUN_00020326、FUN_000279b6、FUN_0002a054，使用字符串 "a_mbstr.c"，并访问全局量 LAB_000990b0_1，按多分支选择处理路径。
// 名称：FUN_00098b9c
// 地址：0x98b9c
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00098b9c(int *param_1,char *param_2,uint param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint local_5c;
  undefined1 auStack_4c [32];
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  code *local_1c;
  uint *local_18;
  int local_14;
  char local_d;
  uint local_c;

  local_24 = 0;
  local_1c = (code *)0x0;
  local_5c = param_3;
  if (param_3 == 0xffffffff) {
    local_5c = strlen(param_2);
  }
  if (param_5 == 0) {
    param_5 = 0x2806;
  }
  switch(param_4) {
  case 0x1000:
    local_2c = 0;
    local_20 = FUN_00098fae(param_2,local_5c,0x1000,&LAB_000990b0_1,&local_2c);
    if (local_20 < 0) {
      FUN_00020326(0xd,0x7a,0x86,"a_mbstr.c",0x83);
      return 0xffffffff;
    }
    break;
  case 0x1001:
    local_2c = local_5c;
    break;
  case 0x1002:
    if ((local_5c & 1) != 0) {
      FUN_00020326(0xd,0x7a,0x81,"a_mbstr.c",0x6e);
      return 0xffffffff;
    }
    local_2c = (int)local_5c >> 1;
    break;
  default:
    FUN_00020326(0xd,0x7a,0xa0,"a_mbstr.c",0x8e);
    return 0xffffffff;
  case 0x1004:
    if ((local_5c & 3) != 0) {
      FUN_00020326(0xd,0x7a,0x85,"a_mbstr.c",0x77);
      return 0xffffffff;
    }
    local_2c = (int)local_5c >> 2;
  }
  if ((param_6 < 1) || (param_6 <= (int)local_2c)) {
    if ((param_7 < 1) || ((int)local_2c <= param_7)) {
      iVar1 = FUN_00098fae(param_2,local_5c,param_4,0x99107,&param_5);
      if (iVar1 < 0) {
        FUN_00020326(0xd,0x7a,0x7c,"a_mbstr.c",0xa2);
        local_c = 0xffffffff;
      }
      else {
        local_14 = 0x1001;
        if ((param_5 & 2) == 0) {
          if ((param_5 & 0x10) == 0) {
            if ((param_5 & 4) == 0) {
              if ((param_5 & 0x800) == 0) {
                if ((param_5 & 0x100) == 0) {
                  local_c = 0xc;
                  local_14 = 0x1000;
                }
                else {
                  local_c = 0x1c;
                  local_14 = 0x1004;
                }
              }
              else {
                local_c = 0x1e;
                local_14 = 0x1002;
              }
            }
            else {
              local_c = 0x14;
            }
          }
          else {
            local_c = 0x16;
          }
        }
        else {
          local_c = 0x13;
        }
        if (param_1 != (int *)0x0) {
          if (*param_1 == 0) {
            local_d = '\x01';
            local_18 = (uint *)FUN_000279b6(local_c);
            if (local_18 == (uint *)0x0) {
              FUN_00020326(0xd,0x7a,0x41,"a_mbstr.c",0xc4);
              return 0xffffffff;
            }
            *param_1 = (int)local_18;
          }
          else {
            local_d = '\0';
            local_18 = (uint *)*param_1;
            if (local_18[2] != 0) {
              *local_18 = 0;
              FUN_0002a054(local_18[2]);
              local_18[2] = 0;
            }
            local_18[1] = local_c;
          }
          if (param_4 == local_14) {
            iVar1 = FUN_00027898(local_18,param_2,local_5c);
            if (iVar1 == 0) {
              FUN_00020326(0xd,0x7a,0x41,"a_mbstr.c",0xcd);
              local_c = 0xffffffff;
            }
          }
          else {
            switch(local_14) {
            case 0x1000:
              local_24 = 0;
              FUN_00098fae(param_2,local_5c,param_4,0x990d7,&local_24);
              local_1c = FUN_0009926e + 1;
              break;
            case 0x1001:
              local_24 = local_2c;
              local_1c = (code *)&LAB_0009919a_1;
              break;
            case 0x1002:
              local_24 = local_2c << 1;
              local_1c = (code *)&LAB_000991ce_1;
              break;
            case 0x1004:
              local_24 = local_2c << 2;
              local_1c = (code *)&LAB_00099210_1;
            }
            local_28 = FUN_00029df8(local_24 + 1,"a_mbstr.c",0xea);
            if (local_28 == 0) {
              if (local_d != '\0') {
                FUN_00027a16(local_18);
              }
              FUN_00020326(0xd,0x7a,0x41,"a_mbstr.c",0xec);
              local_c = 0xffffffff;
            }
            else {
              *local_18 = local_24;
              local_18[2] = local_28;
              *(undefined1 *)(local_28 + local_24) = 0;
              FUN_00098fae(param_2,local_5c,param_4,local_1c,&local_28);
            }
          }
        }
      }
    }
    else {
      FUN_00020326(0xd,0x7a,0x97,"a_mbstr.c",0x9a);
      FUN_0003fb2a(auStack_4c,0x20,&DAT_000cbd08,param_7);
      FUN_00020d7e(2,"maxsize=",auStack_4c);
      local_c = 0xffffffff;
    }
  }
  else {
    FUN_00020326(0xd,0x7a,0x98,"a_mbstr.c",0x93);
    FUN_0003fb2a(auStack_4c,0x20,&DAT_000cbd08,param_6);
    FUN_00020d7e(2,"minsize=",auStack_4c);
    local_c = 0xffffffff;
  }
  return local_c;
}
