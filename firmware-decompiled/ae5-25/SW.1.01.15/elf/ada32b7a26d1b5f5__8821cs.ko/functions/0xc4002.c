// 功能：实现 download_firmware_88xx：处理相关业务逻辑；调用 FUN_000c39f4、ltecoex_reg_read_88xx、FUN_000c3a64、FUN_000c3ad4、FUN_000c3e2a，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，包含循环遍历。
// 名称：download_firmware_88xx
// 地址：0xc4002
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int download_firmware_88xx(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  iVar8 = 0xb;
  if (*(int *)(param_1 + 0x1cc) != 0) {
    iVar7 = *(int *)(param_1 + 0x128);
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","download_firmware_88xx");
    iVar8 = FUN_000c39f4(param_1,param_2,param_3);
    if (iVar8 == 0) {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,
                 "[TRACE]halmac h2c ver = %x, fw h2c ver = %x!!\n",0xf,
                 *(undefined2 *)(param_2 + 0x1c));
      if (*(int *)(param_1 + 0x1d4) == 1) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,2,"[WARN]Enter Sleep..zZZ\n");
      }
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      iVar8 = ltecoex_reg_read_88xx(param_1,0x38,local_2c);
      if (iVar8 == 0) {
        FUN_000c3a64(param_1,0);
        (**(code **)(iVar7 + 200))(param_1,0x10d);
        (**(code **)(iVar7 + 0xcc))(param_1,0x10d,0xc0);
        *(undefined4 *)(param_1 + 0x14) = 3;
        local_60 = 1;
        local_68 = 0x100;
        local_64 = (**(code **)(iVar7 + 200))(param_1,0x100);
        local_54 = 4;
        local_5c = 0x1330;
        local_58 = 0x80000000;
        (**(code **)(iVar7 + 0xcc))(param_1,0x100,5);
        (**(code **)(iVar7 + 0xdc))(param_1,0x1330,0x80000000);
        local_48 = 2;
        local_50 = 0x230;
        local_4c = (**(code **)(iVar7 + 0xd0))(param_1,0x230);
        local_3c = 4;
        local_44 = 0x22c;
        uVar3 = (**(code **)(iVar7 + 0xd8))(param_1,0x22c);
        local_40 = uVar3 | 0x80000000;
        (**(code **)(iVar7 + 0xd4))(param_1,0x230,0x200);
        (**(code **)(iVar7 + 0xdc))(param_1,0x22c,uVar3 | 0x80000000);
        local_34 = (**(code **)(iVar7 + 200))(param_1,0x550);
        local_30 = 1;
        local_38 = 0x550;
        (**(code **)(iVar7 + 0xcc))(param_1,0x550,local_34 & 0xe7 | 0x10);
        if (*(int *)(param_1 + 0x1e0) == 2) {
          (**(code **)(iVar7 + 0xd8))(param_1,0x10250020);
        }
        FUN_000c3ad4(param_1);
        iVar8 = FUN_000c3e2a(param_1,param_2,param_3,0,0);
        iVar6 = *(int *)(param_1 + 0x128);
        puVar5 = &local_68;
        do {
          cVar1 = *(char *)(puVar5 + -1);
          if (cVar1 == '\x01') {
            (**(code **)(iVar6 + 0xcc))(param_1,puVar5[-3],puVar5[-2] & 0xff);
          }
          else if (cVar1 == '\x02') {
            (**(code **)(iVar6 + 0xd4))(param_1,puVar5[-3],puVar5[-2] & 0xffff);
          }
          else if (cVar1 == '\x04') {
            (**(code **)(iVar6 + 0xdc))(param_1);
          }
          puVar5 = puVar5 + 3;
        } while (puVar5 != local_2c + 3);
        if (iVar8 == 0) {
          iVar8 = *(int *)(param_1 + 0x128);
          (**(code **)(iVar8 + 0xdc))(param_1,0x210,4);
          uVar3 = (**(code **)(iVar8 + 0xd0))(param_1,0x80);
          if ((uVar3 & 0x50) == 0x50) {
            (**(code **)(iVar8 + 0xd4))(param_1,0x80,uVar3 & 0xfffe | 0x4000);
            FUN_000c3a64(param_1,1);
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Dlfw OK, enable CPU\n");
            iVar6 = 5000;
            while( true ) {
              iVar4 = (**(code **)(iVar8 + 0xd0))(param_1,0x80);
              if (iVar4 == 0xc078) {
                (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                          (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]0x80=0xC078, cnt=%d\n",iVar6
                          );
                iVar8 = ltecoex_reg_write_88xx(param_1,0x38,local_2c[0]);
                if (iVar8 == 0) {
                  *(undefined4 *)(param_1 + 0x1d0) = 1;
                  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
                             "download_firmware_88xx");
                  return 0;
                }
                return iVar8;
              }
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
            }
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Check 0x80 = 0xC078 fail\n");
            uVar3 = (**(code **)(iVar8 + 0xd8))(param_1,0x10fc);
            if ((uVar3 & 0xffffff00) == 0xfaaaaa00) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Key!!\n");
              iVar8 = 0x68;
            }
            else {
              iVar8 = 0x69;
            }
          }
          else {
            iVar8 = 0x67;
          }
        }
        uVar3 = (**(code **)(iVar7 + 200))(param_1,0x80);
        (**(code **)(iVar7 + 0xcc))(param_1,0x80,uVar3 & 0xfe);
        bVar2 = (**(code **)(iVar7 + 200))(param_1,3);
        (**(code **)(iVar7 + 0xcc))(param_1,3,bVar2 | 4);
        iVar7 = ltecoex_reg_write_88xx(param_1,0x38,local_2c[0]);
        if (iVar7 != 0) {
          iVar8 = 0x66;
        }
      }
    }
  }
  return iVar8;
}
