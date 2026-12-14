// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_4154a2e4、FUN_415492c2、FUN_4154a2e8、FUN_4154a2fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41541c62
// 地址：0x41541c62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41541c62(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int local_2c [2];

  local_2c[0] = 0;
  if (param_2 == (int *)0x0) {
    local_2c[0] = FUN_41549306(0x1a66);
  }
  else {
    iVar3 = FUN_4154a2e4();
    puVar4 = (undefined4 *)FUN_415492c2(0x34,local_2c);
    if (local_2c[0] == 0) {
      local_2c[0] = FUN_4154a2e8(param_1,iVar3 + 4);
      if ((local_2c[0] == 0) && (local_2c[0] = FUN_4154a2fc(param_1,2), local_2c[0] == 0)) {
        puVar6 = *(undefined1 **)(param_1 + 4);
        *(undefined1 **)(param_1 + 4) = puVar6 + 2;
        uVar1 = *puVar6;
        uVar2 = puVar6[1];
        FUN_4154a32c(param_1);
        uVar5 = FUN_4154a2e4(param_1);
        local_2c[0] = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar3);
        if (local_2c[0] == 0) {
          local_2c[0] = FUN_41549434(puVar4 + 5,param_1);
          if (local_2c[0] == 0) {
            local_2c[0] = FUN_4154a2e8(param_1,uVar5);
            local_2c[0] = FUN_4154a2fc(param_1,2);
            if (local_2c[0] == 0) {
              puVar6 = *(undefined1 **)(param_1 + 4);
              *(undefined1 **)(param_1 + 4) = puVar6 + 2;
              uVar1 = *puVar6;
              uVar2 = puVar6[1];
              FUN_4154a32c(param_1);
              uVar5 = FUN_4154a2e4(param_1);
              local_2c[0] = FUN_4154a2e8(param_1,(uint)CONCAT11(uVar1,uVar2) + iVar3);
              if (local_2c[0] == 0) {
                local_2c[0] = FUN_415496f6(puVar4 + 7,param_1);
                if (local_2c[0] == 0) {
                  local_2c[0] = FUN_4154a2e8(param_1,uVar5);
                  local_2c[0] = FUN_4154a2fc(param_1,2);
                  if (local_2c[0] == 0) {
                    puVar6 = *(undefined1 **)(param_1 + 4);
                    *(undefined1 **)(param_1 + 4) = puVar6 + 2;
                    uVar1 = *puVar6;
                    uVar2 = puVar6[1];
                    FUN_4154a32c(param_1);
                    FUN_4154a2e4(param_1);
                    local_2c[0] = FUN_4154a2e8(param_1,iVar3 + (uint)CONCAT11(uVar1,uVar2));
                    if (local_2c[0] == 0) {
                      local_2c[0] = FUN_415498e0(puVar4 + 10,param_1,0);
                      if (local_2c[0] == 0) {
                        *puVar4 = param_3;
                        local_2c[0] = FUN_4154048c(param_3,param_4,puVar4[10],
                                                   *(undefined2 *)(puVar4 + 0xc));
                        if (local_2c[0] == 0) {
                          *param_2 = (int)puVar4;
                          return 0;
                        }
                        FUN_41549ba2(puVar4 + 10,0);
                      }
                    }
                  }
                  FUN_415498a6(puVar4 + 7);
                }
              }
            }
            FUN_415496cc(puVar4 + 5);
          }
        }
      }
      if (puVar4 != (undefined4 *)0x0) {
        FUN_415492fe(puVar4);
      }
    }
  }
  return local_2c[0];
}
