// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e8f74、FUN_000e6ef0、FUN_00038540、FUN_000e6f10、malloc，使用字符串 "ERROR: AddressSanitizer: attempting free on a…"，并访问全局量 DAT_00115a58，按多分支选择处理路径。
// 名称：FUN_00039f58
// 地址：0x39f58
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00039f58(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  iVar2 = FUN_000e8f74();
  if (iVar2 == 0) {
    puVar5 = &DAT_00115a58;
  }
  else {
    puVar5 = &DAT_001005c8;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar5);
  switch(param_1[0x103]) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    iVar7 = param_1[0x104];
    FUN_00038540(&local_438,param_1[0x101]);
    FUN_000e6f10("ERROR: AddressSanitizer: attempting free on address which was not malloc()-ed: %p in thread %s\n"
                 ,iVar7,&local_438);
    if (iVar2 == 0) {
      puVar5 = &DAT_00115a58;
    }
    else {
      puVar5 = &DAT_00100060;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a18();
  }
  FUN_000e6ef0(&DAT_000fff88,puVar5);
  puVar6 = (undefined4 *)param_1[0x102];
  if (puVar6[1] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_errors.cc"
                 ,0x6d,"((free_stack->size)) > ((0))",puVar6,0,0);
  }
  if ((*param_1 != 0) && (DAT_0015ae8d != '\0')) {
    FUN_000e6ef0("SCARINESS: %d (%s)\n",*param_1,param_1 + 1);
    puVar6 = (undefined4 *)param_1[0x102];
  }
  cVar1 = DAT_001899b9;
  local_438 = auStack_42c;
  local_2c = 0;
  local_434 = 0;
  uStack_430 = 0;
  uVar8 = *(undefined4 *)*puVar6;
  uVar9 = puVar6[0x103];
  if (DAT_0015e9ec != 0) {
    iVar2 = FUN_000dbd74();
    if (iVar2 == 0) {
      if (cVar1 == '\0') {
        FUN_000e88fc(&local_438,0x100,uVar8,uVar9,0,0,0,0);
      }
    }
    else if (*(char *)(iVar2 + 0x6d90) == '\0') {
      uVar3 = FUN_000dab68();
      uVar4 = FUN_000dab9c(iVar2);
      *(undefined1 *)(iVar2 + 0x6d90) = 1;
      FUN_000e88fc(&local_438,0x100,uVar8,uVar9,0,uVar3,uVar4,cVar1);
      *(undefined1 *)(iVar2 + 0x6d90) = 0;
    }
  }
  FUN_000e8534(&local_438);
  switch(param_1[0x103]) {
  case 0:
    FUN_000e6ef0("Address %p is a wild pointer.\n",param_1[0x104]);
    break;
  case 1:
    FUN_00038ca8(param_1 + 0x104);
    break;
  case 2:
    FUN_000395ac(param_1 + 0x104);
    break;
  case 3:
    FUN_00038fcc(param_1 + 0x104);
    break;
  case 4:
    FUN_00038ccc(param_1 + 0x104,0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00039a40();
  }
  FUN_000e8fc0(param_1 + 1,&local_438,0);
  return;
}
