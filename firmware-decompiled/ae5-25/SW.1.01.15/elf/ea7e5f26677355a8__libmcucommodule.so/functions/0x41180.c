// 功能：取控制块 +0xc 的模块指针，空时直接返回，非空则调用对象的删除析构函数。
// 名称：deleter
// 地址：0x41180
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<MCUCOMModule,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<MCUCOMModule,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00041188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}
